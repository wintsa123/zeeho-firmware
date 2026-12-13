// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_418a9f16
// 地址：0x418a9f16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a9f16(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  for (pQVar1 = param_1 + iVar2; pQVar1 != param_1 + iVar2 + iVar3 * 0x20; pQVar1 = pQVar1 + 0x20) {
    FUN_418b5866();
  }
  QArrayData::deallocate(param_1,0x20,4);
  return;
}
