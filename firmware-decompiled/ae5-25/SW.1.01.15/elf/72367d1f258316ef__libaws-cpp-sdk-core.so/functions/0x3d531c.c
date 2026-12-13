// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>&>
// 地址：0x3d531c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>
   >::construct<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>, Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>&>(std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>*, Aws::Auth::DefaultAuthSignerProvider*&&,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
::
construct<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>&>
          (new_allocator<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
           *this,_Sp_counted_deleter *param_1,DefaultAuthSignerProvider **param_2,Deleter *param_3)

{
  DefaultAuthSignerProvider **ppDVar1;
  _Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  DefaultAuthSignerProvider *pDVar3;
  undefined1 local_14;

  ppDVar1 = std::forward<Aws::Auth::DefaultAuthSignerProvider*>((type *)param_2);
  pDVar3 = *ppDVar1;
  std::forward<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>&>((type *)param_3);
  p_Var2 = operator_new(0x10,param_1);
  std::
  _Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_deleter(p_Var2,pDVar3,local_14);
  return;
}
