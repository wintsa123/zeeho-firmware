// 功能：功能未能确认；可见对 coprocessor_movefromRt、coprocessor_moveto 的调用。
// 名称：cpu_v7_proc_fin
// 地址：0xc0414f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cpu_v7_proc_fin(void)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;

  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  coprocessor_moveto(0xf,0,0,uVar1 & 0xffffeff9,in_cr1,in_cr0);
  return uVar1 & 0xffffeff9;
}
