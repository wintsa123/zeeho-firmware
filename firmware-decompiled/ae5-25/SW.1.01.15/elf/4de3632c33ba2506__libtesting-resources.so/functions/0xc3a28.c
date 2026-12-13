// 功能：initializer_list：返回尾后迭代器。
// 名称：end
// 地址：0xc3a28
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<char const*>::end() const */

int __thiscall std::initializer_list<char_const*>::end(initializer_list<char_const*> *this)

{
  int iVar1;
  int iVar2;

  iVar1 = begin(this);
  iVar2 = size(this);
  return iVar2 * 4 + iVar1;
}
