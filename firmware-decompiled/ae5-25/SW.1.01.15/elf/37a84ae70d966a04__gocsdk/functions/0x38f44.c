// 功能：功能未能确认；可见对 audio_recorder_impl_read 的调用。
// 名称：FUN_00038f44
// 地址：0x38f44
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00038f8c) */

void FUN_00038f44(undefined4 param_1,undefined4 param_2)

{
  if (DAT_000c09e4 == 0) {
    return;
  }
  audio_recorder_impl_read(DAT_000c09e4,param_1,param_2,0);
  return;
}
