// 功能：功能未能确认。
// 名称：row
// 地址：0x4157cc34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::row() const */

undefined4 __thiscall QPersistentModelIndex::row(QPersistentModelIndex *this)

{
  if (*(undefined4 **)this == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return **(undefined4 **)this;
}
