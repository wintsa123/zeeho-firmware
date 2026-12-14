// 功能：_Sp_counted_deleter<aws_tls_ctx*, void(*)(aws_tls_ctx*)>::_M_del：返回保存的 C 删除函数指针，供引用计数归零时调用。
// 名称：_M_del
// 地址：0x4015c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<aws_tls_ctx*, void (*)(aws_tls_ctx*), std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_del() */

undefined4 __thiscall
std::
_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_del(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,void(*)(aws_tls_ctx*),false>::_S_get((_Sp_ebo_helper *)this);
  return uVar1;
}
