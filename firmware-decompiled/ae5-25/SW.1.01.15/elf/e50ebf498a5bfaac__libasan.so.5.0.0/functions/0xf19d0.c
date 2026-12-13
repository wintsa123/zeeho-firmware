// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_000f19d0
// 地址：0xf19d0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000f19d0(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return 0 < *(int *)((undefined *)0x2c + iVar1);
}
