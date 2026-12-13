// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009eb1e
// 地址：0x9eb1e
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009eb54) */

void FUN_0009eb1e(int param_1,undefined4 param_2)

{
  software_interrupt(0);
  if (param_1 == -9) {
    param_2 = 1;
    software_interrupt(0);
  }
  FUN_000850cc(param_1,param_2);
  return;
}
