// 功能：initializer_list：返回元素数量。
// 名称：size
// 地址：0xc88a2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<char const*>::size() const */

undefined4 __thiscall std::initializer_list<char_const*>::size(initializer_list<char_const*> *this)

{
  return *(undefined4 *)(this + 4);
}
