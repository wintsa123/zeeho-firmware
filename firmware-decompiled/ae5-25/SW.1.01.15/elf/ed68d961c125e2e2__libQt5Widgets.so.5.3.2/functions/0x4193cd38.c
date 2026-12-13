// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_4193cd38
// 地址：0x4193cd38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193cd38(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc);
  for (pQVar1 = param_1 + iVar2; pQVar1 != param_1 + iVar2 + iVar3 * 8; pQVar1 = pQVar1 + 8) {
    FUN_4192eecc();
  }
  QArrayData::deallocate(param_1,8,4);
  return;
}
