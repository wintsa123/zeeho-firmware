// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_41514b70
// 地址：0x41514b70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41514b70(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 4);
  for (pQVar1 = param_1 + iVar3; pQVar1 != param_1 + iVar2 * 0x14 + iVar3; pQVar1 = pQVar1 + 0x14) {
    FUN_41515514();
  }
  QArrayData::deallocate(param_1,0x14,4);
  return;
}
