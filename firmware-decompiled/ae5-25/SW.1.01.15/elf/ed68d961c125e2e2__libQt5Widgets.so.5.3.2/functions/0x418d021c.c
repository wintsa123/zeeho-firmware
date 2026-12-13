// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_418d021c
// 地址：0x418d021c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d021c(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    FUN_4186e0ca(pDVar2);
  }
  QListData::dispose(param_1);
  return;
}
