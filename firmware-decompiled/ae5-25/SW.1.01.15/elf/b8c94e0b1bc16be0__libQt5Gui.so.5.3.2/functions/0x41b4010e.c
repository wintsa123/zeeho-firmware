// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_41b4010e
// 地址：0x41b4010e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4010e(QArrayData *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  for (pQVar3 = param_1 + iVar2; pQVar3 != param_1 + iVar1 * 0x28 + iVar2; pQVar3 = pQVar3 + 0x28) {
    FUN_41ad7864(pQVar3);
  }
  QArrayData::deallocate(param_1,0x28,4);
  return;
}
