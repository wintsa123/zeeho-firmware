// 功能：_Sp_counted_deleter：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x4014fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<aws_tls_ctx*, void (*)(aws_tls_ctx*), std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)_Impl::_M_del((_Impl *)(this + 0xc));
  (*(code *)*puVar1)(*(undefined4 *)(this + 0x10));
  return;
}
