// 功能：通过过程链接表转发对 std::vector::_M_default_initialize 的调用。
// 名称：_M_default_initialize
// 地址：0x15e0b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
::_M_default_initialize
          (vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
           *this,uint param_1)

{
  _M_default_initialize(this,param_1);
  return;
}
