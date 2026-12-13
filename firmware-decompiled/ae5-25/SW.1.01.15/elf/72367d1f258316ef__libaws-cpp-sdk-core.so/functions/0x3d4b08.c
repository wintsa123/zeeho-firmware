// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,std::streambuf*,Aws::Deleter<std::streambuf>>
// 地址：0x3d4b08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::streambuf* const& std::__get_helper<0u, std::streambuf*, Aws::Deleter<std::streambuf >
   >(std::_Tuple_impl<0u, std::streambuf*, Aws::Deleter<std::streambuf > > const&) */

streambuf **
std::__get_helper<0u,std::streambuf*,Aws::Deleter<std::streambuf>>(_Tuple_impl *param_1)

{
  streambuf **ppsVar1;

  ppsVar1 = (streambuf **)
            _Tuple_impl<0u,std::streambuf*,Aws::Deleter<std::streambuf>>::_M_head(param_1);
  return ppsVar1;
}
