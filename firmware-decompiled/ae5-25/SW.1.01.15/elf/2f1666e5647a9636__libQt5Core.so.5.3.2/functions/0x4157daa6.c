// 功能：功能未能确认；可见对 QPersistentModelIndex、QArrayData::deallocate 的调用。
// 名称：FUN_4157daa6
// 地址：0x4157daa6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157daa6(QArrayData *param_1)

{
  QPersistentModelIndex *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  for (this = (QPersistentModelIndex *)(param_1 + iVar1);
      this != (QPersistentModelIndex *)(param_1 + iVar1 + iVar2 * 4); this = this + 4) {
    QPersistentModelIndex::~QPersistentModelIndex(this);
  }
  QArrayData::deallocate(param_1,4,4);
  return;
}
