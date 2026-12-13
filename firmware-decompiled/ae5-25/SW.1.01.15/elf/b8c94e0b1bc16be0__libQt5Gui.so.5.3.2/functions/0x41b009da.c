// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_41b009da
// 地址：0x41b009da
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b009da(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  pQVar1 = (QArrayData *)FUN_41affe84();
  for (pQVar3 = param_1 + iVar2; pQVar1 != pQVar3; pQVar3 = pQVar3 + 0x2c) {
    FUN_41b02410(pQVar3);
  }
  QArrayData::deallocate(param_1,0x2c,4);
  return;
}
