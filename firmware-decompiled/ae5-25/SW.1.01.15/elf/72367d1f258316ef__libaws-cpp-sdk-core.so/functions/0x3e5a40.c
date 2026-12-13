// 功能：_Sp_counted_deleter：查询对象的删除器。
// 名称：_M_get_deleter
// 地址：0x3e5a40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_M_get_deleter(std::type_info const&) */

Deleter * __thiscall
std::
_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_M_get_deleter(_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
                 *this,type_info *param_1)

{
  int iVar1;
  Deleter *pDVar2;

  iVar1 = std::type_info::operator==
                    (param_1,(type_info *)
                             &Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>::typeinfo);
  if (iVar1 == 0) {
    pDVar2 = (Deleter *)0x0;
  }
  else {
    pDVar2 = (Deleter *)_Impl::_M_del((_Impl *)(this + 0xc));
    pDVar2 = __addressof<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>(pDVar2);
  }
  return pDVar2;
}
