// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0xd2762
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<int*>::move_iterator(int*) */

move_iterator<int*> * __thiscall
std::move_iterator<int*>::move_iterator(move_iterator<int*> *this,int *param_1)

{
  *(int **)this = param_1;
  return this;
}
