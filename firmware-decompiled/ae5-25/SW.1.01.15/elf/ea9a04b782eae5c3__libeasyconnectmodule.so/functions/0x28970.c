// 功能：ECIntegration：禁用 DownloadPhoneAppHud。
// 名称：disableDownloadPhoneAppHud
// 地址：0x28970
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::disableDownloadPhoneAppHud() */

void __thiscall easyconnect_service::ECIntegration::disableDownloadPhoneAppHud(ECIntegration *this)

{
                    /* WARNING: Could not recover jumptable at 0x00028976. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xc) + 0x1c))();
  return;
}
