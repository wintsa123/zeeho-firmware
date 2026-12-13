// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_4159fb2c
// 地址：0x4159fb2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159fb2c(QArrayData *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  for (pQVar3 = param_1 + iVar2; pQVar3 != param_1 + iVar1 * 0x2c + iVar2; pQVar3 = pQVar3 + 0x2c) {
    FUN_414d7bbc(pQVar3 + 0x24);
  }
  QArrayData::deallocate(param_1,0x2c,4);
  return;
}
