// 功能：功能未能确认；可见对 QVariant、QListData::dispose 的调用。
// 名称：FUN_418a8d64
// 地址：0x418a8d64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a8d64(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  QVariant *this;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    this = *(QVariant **)pDVar2;
    if (this != (QVariant *)0x0) {
      QVariant::~QVariant(this);
      operator_delete(this);
    }
  }
  QListData::dispose(param_1);
  return;
}
