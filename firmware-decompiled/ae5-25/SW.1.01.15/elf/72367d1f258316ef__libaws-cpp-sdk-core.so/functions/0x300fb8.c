// 功能：通过过程链接表转发对 (Aws::Config::Profile::*&std::forward(std::remove_reference::type&)) 的调用。
// 名称：(Aws::Config::Profile::*&std::forward<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>(std::remove_reference<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>::type&))
// 地址：0x300fb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string * _Aws__Config__Profile____std__forward<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>_std__remove_reference<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>__type___
                   (void)

{
  string *psVar1;

  psVar1 = _Aws__Config__Profile____std__forward<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>_std__remove_reference<std::__cxx11::string_const&(Aws::Config::Profile::*&)()const>__type___
                     ();
  return psVar1;
}
