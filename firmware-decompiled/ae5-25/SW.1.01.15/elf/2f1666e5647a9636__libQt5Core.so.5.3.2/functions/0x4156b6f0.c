// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_4156b6f0
// 地址：0x4156b6f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156b6f0(QArrayData *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  for (pQVar3 = param_1 + iVar2; pQVar3 != param_1 + iVar2 + iVar1 * 8; pQVar3 = pQVar3 + 8) {
    FUN_414d7bdc(pQVar3);
  }
  QArrayData::deallocate(param_1,8,4);
  return;
}
