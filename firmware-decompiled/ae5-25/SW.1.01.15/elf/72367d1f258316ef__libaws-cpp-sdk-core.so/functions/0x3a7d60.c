// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3a7d60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::__cxx11::string const& (Aws::Config::Profile const&)>::~function() */

function<std::__cxx11::string_const&(Aws::Config::Profile_const&)> * __thiscall
std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::~function
          (function<std::__cxx11::string_const&(Aws::Config::Profile_const&)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
