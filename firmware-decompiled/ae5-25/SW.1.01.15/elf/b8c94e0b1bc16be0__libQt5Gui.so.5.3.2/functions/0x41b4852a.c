// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_41b4852a
// 地址：0x41b4852a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4852a(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 4);
  for (pQVar1 = param_1 + iVar3; pQVar1 != param_1 + iVar2 * 0xc + iVar3; pQVar1 = pQVar1 + 0xc) {
    FUN_41b4cede();
  }
  QArrayData::deallocate(param_1,0xc,4);
  return;
}
