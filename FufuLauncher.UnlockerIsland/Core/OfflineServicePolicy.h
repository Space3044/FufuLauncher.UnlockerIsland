/*
Copyright (c) FufuLauncher Dev Team. All rights reserved.
Licensed under the AGPL-3.0 License.
*/
#pragma once

namespace OfflineServicePolicy
{
    // 离线版：自营远端服务已下线，保留原实现代码但默认熔断。
    inline constexpr bool IsRemoteDialogEnabled = false;
    inline constexpr bool IsRemoteAuthEnabled = false;
}
