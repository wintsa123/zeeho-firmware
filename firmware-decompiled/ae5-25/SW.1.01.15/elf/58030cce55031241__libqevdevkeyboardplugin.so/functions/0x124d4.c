// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_000124d4
// 地址：0x124d4
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_000124d4(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    FUN_000129f2(pDVar2);
  }
  QListData::dispose(param_1);
  return;
}
