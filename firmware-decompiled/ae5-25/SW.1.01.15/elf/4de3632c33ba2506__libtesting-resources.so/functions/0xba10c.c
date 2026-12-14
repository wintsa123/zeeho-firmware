// 功能：重置红黑树头节点使其重新指向自身并清零节点计数。
// 名称：_M_reset
// 地址：0xba10c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_header::_M_reset() */

void __thiscall std::_Rb_tree_header::_M_reset(_Rb_tree_header *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(_Rb_tree_header **)(this + 8) = this;
  *(_Rb_tree_header **)(this + 0xc) = this;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}
