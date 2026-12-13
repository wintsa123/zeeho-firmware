// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_00009138
// 地址：0x9138
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00009138(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return iVar1 + 8;
}
