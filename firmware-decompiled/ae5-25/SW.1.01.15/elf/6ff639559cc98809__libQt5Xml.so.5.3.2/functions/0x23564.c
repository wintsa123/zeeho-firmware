// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_00023564
// 地址：0x23564
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00023564(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 4);
  for (pQVar1 = param_1 + iVar3; pQVar1 != param_1 + iVar2 * 0xc + iVar3; pQVar1 = pQVar1 + 0xc) {
    FUN_00029a32();
  }
  QArrayData::deallocate(param_1,0xc,4);
  return;
}
