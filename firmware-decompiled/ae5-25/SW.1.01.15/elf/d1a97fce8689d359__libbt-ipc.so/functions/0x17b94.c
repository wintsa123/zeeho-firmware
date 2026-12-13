// 功能：功能未能确认。
// 名称：BTAudioMgr_regAudioCallback
// 地址：0x17b94
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017bc0) */

void BTAudioMgr_regAudioCallback(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00048fa0 = *param_1;
  }
  return;
}
