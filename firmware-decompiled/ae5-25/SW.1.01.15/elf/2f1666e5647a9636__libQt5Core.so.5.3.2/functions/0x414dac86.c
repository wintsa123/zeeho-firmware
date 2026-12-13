// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_414dac86
// 地址：0x414dac86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414dac86(undefined4 *param_1)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    pDVar3 = (Data *)*param_1;
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      FUN_414d7bdc(pDVar2);
    }
    QListData::dispose(pDVar3);
  }
  return param_1;
}
