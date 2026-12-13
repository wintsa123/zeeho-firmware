// 功能：构造 reverse_iterator 对象。
// 名称：reverse_iterator
// 地址：0x3cdc0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<char const*>::reverse_iterator(char const*) */

reverse_iterator<char_const*> * __thiscall
std::reverse_iterator<char_const*>::reverse_iterator
          (reverse_iterator<char_const*> *this,char *param_1)

{
  *(char **)this = param_1;
  return this;
}
