// 功能：功能未能确认；可见对 QPersistentModelIndex、QArrayData::deallocate 的调用。
// 名称：FUN_41581ee4
// 地址：0x41581ee4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41581ee4(QArrayData *param_1)

{
  QPersistentModelIndex *pQVar1;
  int iVar2;
  QPersistentModelIndex *this;

  iVar2 = *(int *)(param_1 + 0xc);
  pQVar1 = (QPersistentModelIndex *)FUN_41581e0c();
  for (this = (QPersistentModelIndex *)(param_1 + iVar2); pQVar1 != this; this = this + 8) {
    QPersistentModelIndex::~QPersistentModelIndex(this);
  }
  QArrayData::deallocate(param_1,8,4);
  return;
}
