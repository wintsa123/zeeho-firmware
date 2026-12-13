// 功能：通过过程链接表转发对 std::move_iterator::move_iterator 的调用。
// 名称：move_iterator
// 地址：0x16c334
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
move_iterator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
::move_iterator(move_iterator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
                *this,sub_match *param_1)

{
  move_iterator(this,param_1);
  return;
}
