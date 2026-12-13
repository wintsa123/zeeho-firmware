// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3a4f1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool (std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string)>::~function() */

function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)> *
__thiscall
std::function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>::
~function(function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
          *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
