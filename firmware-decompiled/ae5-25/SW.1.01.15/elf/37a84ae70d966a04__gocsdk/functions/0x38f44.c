// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、audio_recorder_impl_read，操作全局量 DAT_000c09e4，根据条件分支处理。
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
