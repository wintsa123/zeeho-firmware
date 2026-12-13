// 功能：直接返回，伪代码中未见其他操作。
// 名称：_M_enable_shared_from_this_with<aws_tls_ctx,aws_tls_ctx>
// 地址：0x400fca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::__shared_ptr<aws_tls_ctx,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<aws_tls_ctx, void>::value, void>::type
   std::__shared_ptr<aws_tls_ctx,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<aws_tls_ctx,
   aws_tls_ctx>(aws_tls_ctx*) */

void std::__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<aws_tls_ctx,aws_tls_ctx>(aws_tls_ctx *param_1)

{
  return;
}
