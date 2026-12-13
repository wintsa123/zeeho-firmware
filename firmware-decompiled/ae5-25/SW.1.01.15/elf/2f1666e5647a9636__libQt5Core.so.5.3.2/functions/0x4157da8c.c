// 功能：析构 QPersistentModelIndex 对象。
// 名称：~QPersistentModelIndex
// 地址：0x4157da8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::~QPersistentModelIndex() */

QPersistentModelIndex * __thiscall
QPersistentModelIndex::~QPersistentModelIndex(QPersistentModelIndex *this)

{
  int iVar1;

  if ((*(int *)this != 0) && (iVar1 = FUN_414d552c(*(int *)this + 0x10), iVar1 == 0)) {
    FUN_4157da72(*(undefined4 *)this);
  }
  return this;
}
