// 功能：通过过程链接表转发对 std::move_iterator::move_iterator 的调用。
// 名称：move_iterator
// 地址：0x160300
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::move_iterator
          (move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*> *this,_RegexMask *param_1)

{
  move_iterator(this,param_1);
  return;
}
