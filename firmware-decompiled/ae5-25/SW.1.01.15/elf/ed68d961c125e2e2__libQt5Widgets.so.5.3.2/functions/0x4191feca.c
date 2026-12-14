// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、QPersistentModelIndex::~QPersistentModelIndex、QListData::dispose，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4191feca
// 地址：0x4191feca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191feca(undefined4 *param_1)

{
  int iVar1;
  QPersistentModelIndex *this;
  Data *pDVar2;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    pDVar2 = (Data *)*param_1;
    iVar1 = *(int *)(pDVar2 + 8);
    this = (QPersistentModelIndex *)(pDVar2 + *(int *)(pDVar2 + 0xc) * 4 + 0x10);
    while ((QPersistentModelIndex *)(pDVar2 + iVar1 * 4 + 0x10) != this) {
      this = this + -4;
      QPersistentModelIndex::~QPersistentModelIndex(this);
    }
    QListData::dispose(pDVar2);
  }
  return param_1;
}
