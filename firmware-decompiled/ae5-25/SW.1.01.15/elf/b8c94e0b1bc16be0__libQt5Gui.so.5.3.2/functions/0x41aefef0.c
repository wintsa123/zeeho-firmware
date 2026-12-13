// 功能：功能未能确认；可见对 QUrl、QListData::dispose 的调用。
// 名称：FUN_41aefef0
// 地址：0x41aefef0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41aefef0(undefined4 *param_1)

{
  int iVar1;
  QUrl *this;
  Data *pDVar2;

  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    pDVar2 = (Data *)*param_1;
    iVar1 = *(int *)(pDVar2 + 8);
    this = (QUrl *)(pDVar2 + *(int *)(pDVar2 + 0xc) * 4 + 0x10);
    while ((QUrl *)(pDVar2 + iVar1 * 4 + 0x10) != this) {
      this = this + -4;
      QUrl::~QUrl(this);
    }
    QListData::dispose(pDVar2);
  }
  return param_1;
}
