// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_000e4f68
// 地址：0xe4f68
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e4f68(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = DAT_00189abc;
  if (DAT_00189abc == 0) {
    iVar1 = FUN_000e48d4();
  }
  return iVar2 - iVar1;
}
