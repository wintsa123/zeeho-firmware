// 功能：功能未能确认。
// 名称：column
// 地址：0x4157cc42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::column() const */

undefined4 __thiscall QPersistentModelIndex::column(QPersistentModelIndex *this)

{
  if (*(int *)this == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)this + 4);
}
