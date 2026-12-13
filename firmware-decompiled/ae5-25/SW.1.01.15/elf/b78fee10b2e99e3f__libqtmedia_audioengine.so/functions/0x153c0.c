// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_000153c0
// 地址：0x153c0
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_000153c0(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    FUN_000150d4(pDVar2);
  }
  QListData::dispose(param_1);
  return;
}
