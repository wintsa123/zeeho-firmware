// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
// 地址：0x317be4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::Utils::Logging::DefaultLogSystem,
   std::allocator<Aws::Utils::Logging::DefaultLogSystem>, Aws::Utils::Logging::LogLevel const&, char
   const* const&>(Aws::Utils::Logging::DefaultLogSystem*&,
   std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Logging::DefaultLogSystem> >,
   Aws::Utils::Logging::LogLevel const&, char const* const&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,type *param_5)

{
  LogLevel *pLVar1;
  char **ppcVar2;
  _Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>
  *p_Var3;
  undefined4 uVar4;
  allocator aaStack_30 [8];
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  _Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>
  *local_20;
  void *local_1c;

  allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<Aws::Utils::Logging::DefaultLogSystem>(aaStack_28);
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_30);
  local_1c = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_30);
  allocator<Aws::Utils::Logging::DefaultLogSystem>::allocator(aaStack_24);
  pLVar1 = forward<Aws::Utils::Logging::LogLevel_const&>(param_4);
  ppcVar2 = forward<char_const*const&>(param_5);
  p_Var3 = operator_new(0x78,local_1c);
  _Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<Aws::Utils::Logging::LogLevel_const&,char_const*const&>
            (p_Var3,aaStack_24,pLVar1,ppcVar2);
  local_20 = p_Var3;
  allocator<Aws::Utils::Logging::DefaultLogSystem>::~allocator
            ((allocator<Aws::Utils::Logging::DefaultLogSystem> *)aaStack_24);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_30,(_func_decltype_nullptr *)0x0);
  *(_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>
    **)this = local_20;
  uVar4 = _Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_20);
  *param_1 = uVar4;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_30);
  allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_28);
  return this;
}
