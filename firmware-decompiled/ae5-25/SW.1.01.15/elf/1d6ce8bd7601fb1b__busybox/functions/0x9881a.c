// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc。
// 名称：FUN_0009881a
// 地址：0x9881a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009881a(undefined4 param_1,uint param_2)

{
  software_interrupt(0);
  FUN_000850cc(param_1,param_2 | 0x100);
  return;
}
