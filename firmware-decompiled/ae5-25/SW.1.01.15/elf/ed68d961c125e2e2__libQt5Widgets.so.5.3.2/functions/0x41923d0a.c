// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPersistentModelIndex::~QPersistentModelIndex、operator_delete、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
