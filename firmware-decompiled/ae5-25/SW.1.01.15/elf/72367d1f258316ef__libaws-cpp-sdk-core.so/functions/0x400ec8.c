// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<aws_tls_ctx,void(*)(aws_tls_ctx*),void>
// 地址：0x400ec8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<aws_tls_ctx, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<aws_tls_ctx, void
   (*)(aws_tls_ctx*), void>(aws_tls_ctx*, void (*)(aws_tls_ctx*)) */

aws_tls_ctx * __thiscall
std::__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<aws_tls_ctx,void(*)(aws_tls_ctx*),void>
          (__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2> *this,aws_tls_ctx *param_1,
          _func_void_aws_tls_ctx_ptr *param_2)

{
  type *ptVar1;
  _func_void_aws_tls_ctx_ptr *local_1c;
  aws_tls_ctx *local_18;
  __shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2> *local_14;

  *(aws_tls_ctx **)this = param_1;
  local_1c = param_2;
  local_18 = param_1;
  local_14 = this;
  ptVar1 = move<void(*&)(aws_tls_ctx*)>((_func_void_aws_tls_ctx_ptr *)&local_1c);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<aws_tls_ctx*,void(*)(aws_tls_ctx*),void>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),local_18,
             *(_func_void_aws_tls_ctx_ptr **)ptVar1);
  _M_enable_shared_from_this_with<aws_tls_ctx,aws_tls_ctx>((aws_tls_ctx *)local_14);
  return (aws_tls_ctx *)local_14;
}
