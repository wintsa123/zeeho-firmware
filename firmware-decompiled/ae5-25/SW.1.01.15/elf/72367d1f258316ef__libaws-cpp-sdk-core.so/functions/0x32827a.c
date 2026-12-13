// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x32827a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<void**>::move_iterator(void**) */

move_iterator<void**> * __thiscall
std::move_iterator<void**>::move_iterator(move_iterator<void**> *this,void **param_1)

{
  *(void ***)this = param_1;
  return this;
}
