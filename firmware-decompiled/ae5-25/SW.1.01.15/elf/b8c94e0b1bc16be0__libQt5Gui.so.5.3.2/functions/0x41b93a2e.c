// 功能：功能未能确认；可见对 QPainterPath、QListData::dispose 的调用。
// 名称：FUN_41b93a2e
// 地址：0x41b93a2e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b93a2e(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  QPainterPath *this;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    this = *(QPainterPath **)pDVar2;
    if (this != (QPainterPath *)0x0) {
      QPainterPath::~QPainterPath(this);
      operator_delete(this);
    }
  }
  QListData::dispose(param_1);
  return;
}
