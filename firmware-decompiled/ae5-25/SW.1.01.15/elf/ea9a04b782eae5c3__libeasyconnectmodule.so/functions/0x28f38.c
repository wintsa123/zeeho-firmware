// 功能：ECIntegration：启用 AudioDelay。
// 名称：enableAudioDelay
// 地址：0x28f38
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::enableAudioDelay(bool) */

void __thiscall
easyconnect_service::ECIntegration::enableAudioDelay(ECIntegration *this,bool param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00028f40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0x1c))(*(int **)(this + 8),param_1,0);
  return;
}
