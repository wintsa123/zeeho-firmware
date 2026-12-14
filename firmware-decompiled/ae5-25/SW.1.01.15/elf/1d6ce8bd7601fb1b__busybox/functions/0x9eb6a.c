// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、software_interrupt、FUN_000850cc，根据条件分支处理。
// 名称：FUN_0009eb6a
// 地址：0x9eb6a
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009eba2) */

void FUN_0009eb6a(int param_1,undefined4 param_2)

{
  software_interrupt(0);
  if (param_1 == -9) {
    param_2 = 1;
    software_interrupt(0);
  }
  FUN_000850cc(param_1,param_2);
  return;
}
