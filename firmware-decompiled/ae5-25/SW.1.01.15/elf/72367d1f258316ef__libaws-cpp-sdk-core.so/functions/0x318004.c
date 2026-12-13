// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<Aws::Utils::Logging::LogLevel_const&,char_const*const&>
// 地址：0x318004
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,
   std::allocator<Aws::Utils::Logging::DefaultLogSystem>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<Aws::Utils::Logging::LogLevel const&, char
   const* const&>(std::allocator<Aws::Utils::Logging::DefaultLogSystem>,
   Aws::Utils::Logging::LogLevel const&, char const* const&) */

_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<Aws::Utils::Logging::LogLevel_const&,char_const*const&>
          (_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4)

{
  DefaultLogSystem *pDVar1;
  LogLevel *pLVar2;
  char **ppcVar3;
  allocator aaStack_14 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065d094;
  allocator<Aws::Utils::Logging::DefaultLogSystem>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_14);
  allocator<Aws::Utils::Logging::DefaultLogSystem>::~allocator
            ((allocator<Aws::Utils::Logging::DefaultLogSystem> *)aaStack_14);
  pDVar1 = (DefaultLogSystem *)_M_ptr(this);
  pLVar2 = forward<Aws::Utils::Logging::LogLevel_const&>(param_3);
  ppcVar3 = forward<char_const*const&>(param_4);
  allocator_traits<std::allocator<Aws::Utils::Logging::DefaultLogSystem>>::
  construct<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
            (param_2,pDVar1,pLVar2,ppcVar3);
  return this;
}
