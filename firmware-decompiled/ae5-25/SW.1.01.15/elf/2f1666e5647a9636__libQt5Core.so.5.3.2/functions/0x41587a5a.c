// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_41587a5a
// 地址：0x41587a5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41587a5a(QArrayData *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  for (pQVar3 = param_1 + iVar1; pQVar3 != param_1 + iVar1 + iVar2 * 8; pQVar3 = pQVar3 + 8) {
    FUN_4150a048(pQVar3 + 4);
  }
  QArrayData::deallocate(param_1,8,4);
  return;
}
