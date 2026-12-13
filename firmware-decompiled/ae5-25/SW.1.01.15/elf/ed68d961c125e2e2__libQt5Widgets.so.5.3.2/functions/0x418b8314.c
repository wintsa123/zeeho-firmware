// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_418b8314
// 地址：0x418b8314
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b8314(QArrayData *param_1)

{
  int iVar1;
  QArrayData *pQVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 4);
  for (pQVar2 = param_1 + iVar3; pQVar2 != param_1 + iVar1 * 0x18 + iVar3; pQVar2 = pQVar2 + 0x18) {
    FUN_4186e0ca(pQVar2 + 0xc);
    FUN_4186e0ca(pQVar2 + 8);
  }
  QArrayData::deallocate(param_1,0x18,8);
  return;
}
