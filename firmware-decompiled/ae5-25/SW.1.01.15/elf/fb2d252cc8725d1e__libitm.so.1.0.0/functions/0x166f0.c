// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：_ITM_inTransaction
// 地址：0x166f0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 _ITM_inTransaction(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar2;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0xdc) == 0)) {
    return 0;
  }
  if ((*(uint *)(iVar3 + 0xe0) & 2) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
