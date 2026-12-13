// 功能：ECIntegration：停止 OTAUpdate。
// 名称：stopOTAUpdate
// 地址：0x29050
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::stopOTAUpdate() */

void __thiscall easyconnect_service::ECIntegration::stopOTAUpdate(ECIntegration *this)

{
                    /* WARNING: Could not recover jumptable at 0x00029056. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x10) + 0x10))();
  return;
}
