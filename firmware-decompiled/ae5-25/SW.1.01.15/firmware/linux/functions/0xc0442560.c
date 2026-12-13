// 功能：功能未能确认；可见对 PDE_DATA、single_open 的调用。
// 名称：irq_spurious_proc_open
// 地址：0xc0442560
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_spurious_proc_open(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = PDE_DATA();
  single_open(param_2,0xc044257d,uVar1);
  return;
}
