// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x248e60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::pair<char, char>*>::move_iterator(std::pair<char, char>*) */

move_iterator<std::pair<char,char>*> * __thiscall
std::move_iterator<std::pair<char,char>*>::move_iterator
          (move_iterator<std::pair<char,char>*> *this,pair *param_1)

{
  *(pair **)this = param_1;
  return this;
}
