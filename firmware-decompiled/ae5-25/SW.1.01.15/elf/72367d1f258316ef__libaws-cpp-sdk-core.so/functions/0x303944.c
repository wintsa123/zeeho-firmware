// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
// 地址：0x303944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::
     function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>
               (_func_void_string_ptr *param_1)

{
  function<void(Aws::Config::Profile::*)(std::__cxx11::string_const&),void,void>(param_1);
  return;
}
