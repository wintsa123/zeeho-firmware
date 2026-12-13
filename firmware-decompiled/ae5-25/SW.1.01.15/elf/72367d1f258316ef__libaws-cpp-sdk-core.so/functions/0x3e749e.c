// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<3u,std::__cxx11::string,bool>
// 地址：0x3e749e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string& std::__get_helper<3u, std::__cxx11::string, bool>(std::_Tuple_impl<3u,
   std::__cxx11::string, bool>&) */

string * std::__get_helper<3u,std::__cxx11::string,bool>(_Tuple_impl *param_1)

{
  string *psVar1;

  psVar1 = (string *)_Tuple_impl<3u,std::__cxx11::string,bool>::_M_head(param_1);
  return psVar1;
}
