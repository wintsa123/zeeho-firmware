// 功能：构造 _Sp_counted_deleter 对象。
// 名称：_Sp_counted_deleter
// 地址：0x401288
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<aws_tls_ctx*, void (*)(aws_tls_ctx*), std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_deleter(aws_tls_ctx*, void (*)(aws_tls_ctx*),
   std::allocator<void> const&) */

_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_deleter
          (_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
           *this,aws_tls_ctx *param_1,_func_void_aws_tls_ctx_ptr *param_2,allocator *param_3)

{
  type *ptVar1;
  _Impl *this_00;
  _func_void_aws_tls_ctx_ptr *local_1c;
  aws_tls_ctx *local_18;
  _Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
  *local_14;

  local_1c = param_2;
  local_18 = param_1;
  local_14 = this;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)local_14 = &PTR___Sp_counted_deleter_00660748;
  this_00 = (_Impl *)(local_14 + 0xc);
  ptVar1 = move<void(*&)(aws_tls_ctx*)>((_func_void_aws_tls_ctx_ptr *)&local_1c);
  _Impl::_Impl(this_00,local_18,*(_func_void_aws_tls_ctx_ptr **)ptVar1,param_3);
  return local_14;
}
