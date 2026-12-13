// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41585eae
// 地址：0x41585eae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41585eae(int param_1)

{
  QPersistentModelIndex *this;
  QPersistentModelIndex *pQVar1;

  this = *(QPersistentModelIndex **)(param_1 + 8);
  pQVar1 = this + *(int *)(param_1 + 4) * 8;
  for (; pQVar1 != this; this = this + 8) {
    QPersistentModelIndex::~QPersistentModelIndex(this);
  }
  operator_delete(*(void **)(param_1 + 8));
  return param_1;
}
