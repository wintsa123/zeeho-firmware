// 功能：shared_ptr<aws_tls_ctx> 的 reset(ptr, deleter)：用新指针与自定义释放函数替换当前 shared_ptr 内容并交换旧控制块。
// 名称：reset<aws_tls_ctx,void(*)(aws_tls_ctx*)>
// 地址：0x400d76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__sp_is_constructible<aws_tls_ctx, aws_tls_ctx>::value, void>::type
   std::__shared_ptr<aws_tls_ctx, (__gnu_cxx::_Lock_policy)2>::reset<aws_tls_ctx, void
   (*)(aws_tls_ctx*)>(aws_tls_ctx*, void (*)(aws_tls_ctx*)) */

void __thiscall
std::__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2>::reset<aws_tls_ctx,void(*)(aws_tls_ctx*)>
          (__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2> *this,aws_tls_ctx *param_1,
          _func_void_aws_tls_ctx_ptr *param_2)

{
  type *ptVar1;
  _func_void_aws_tls_ctx_ptr *local_1c;
  aws_tls_ctx *local_18;
  __shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2> *local_14;
  __shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2> a_Stack_10 [8];

  local_1c = param_2;
  local_18 = param_1;
  local_14 = this;
  ptVar1 = move<void(*&)(aws_tls_ctx*)>((_func_void_aws_tls_ctx_ptr *)&local_1c);
  __shared_ptr<aws_tls_ctx,void(*)(aws_tls_ctx*),void>
            (a_Stack_10,local_18,*(_func_void_aws_tls_ctx_ptr **)ptVar1);
  swap(a_Stack_10,(__shared_ptr *)local_14);
  ~__shared_ptr(a_Stack_10);
  return;
}
