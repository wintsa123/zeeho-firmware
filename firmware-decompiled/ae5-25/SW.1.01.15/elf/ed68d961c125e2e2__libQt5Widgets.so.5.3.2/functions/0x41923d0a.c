// 功能：功能未能确认；可见对 QPersistentModelIndex、QListData::dispose 的调用。
// 名称：FUN_41923d0a
// 地址：0x41923d0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41923d0a(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  QPersistentModelIndex *this;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    this = *(QPersistentModelIndex **)pDVar2;
    if (this != (QPersistentModelIndex *)0x0) {
      QPersistentModelIndex::~QPersistentModelIndex(this + 4);
      QPersistentModelIndex::~QPersistentModelIndex(this);
      operator_delete(this);
    }
  }
  QListData::dispose(param_1);
  return;
}
