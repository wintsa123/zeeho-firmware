// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：_ITM_getTransactionId
// 地址：0x1671c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

undefined8 _ITM_getTransactionId(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *piVar1;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xdc) == 0)) {
    return 1;
  }
  return *(undefined8 *)(iVar2 + 0xd0);
}
