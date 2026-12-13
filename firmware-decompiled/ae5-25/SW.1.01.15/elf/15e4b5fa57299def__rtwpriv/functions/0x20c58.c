// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：thunk_FUN_0000e658
// 地址：0x20c58
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_0000e658(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)(iVar1 + 4);
}
