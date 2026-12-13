// 功能：通过过程链接表转发对 std::__shared_count::__shared_count 的调用。
// 名称：__shared_count<aws_tls_ctx*,void(*)(aws_tls_ctx*),void>
// 地址：0x2f928c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<aws_tls_ctx*,void(*)(aws_tls_ctx*),void>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,aws_tls_ctx *param_1,
          _func_void_aws_tls_ctx_ptr *param_2)

{
  __shared_count<aws_tls_ctx*,void(*)(aws_tls_ctx*),void>(this,param_1,param_2);
  return;
}
