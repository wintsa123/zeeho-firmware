// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、software_interrupt、FUN_000850cc。
// 名称：FUN_000988b6
// 地址：0x988b6
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000988de) */

void FUN_000988b6(undefined4 param_1)

{
  software_interrupt(0);
  FUN_000850cc(param_1);
  return;
}
