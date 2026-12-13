// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
// 地址：0x317970
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Logging::DefaultLogSystem>::shared_ptr<std::allocator<Aws::Utils::Logging::DefaultLogSystem>,
   Aws::Utils::Logging::LogLevel const&, char const*
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Logging::DefaultLogSystem> >,
   Aws::Utils::Logging::LogLevel const&, char const* const&) */

shared_ptr<Aws::Utils::Logging::DefaultLogSystem> * __thiscall
std::shared_ptr<Aws::Utils::Logging::DefaultLogSystem>::
shared_ptr<std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
          (shared_ptr<Aws::Utils::Logging::DefaultLogSystem> *this,undefined4 param_2,type *param_3,
          type *param_4)

{
  LogLevel *pLVar1;
  char **ppcVar2;

  pLVar1 = forward<Aws::Utils::Logging::LogLevel_const&>(param_3);
  ppcVar2 = forward<char_const*const&>(param_4);
  __shared_ptr<Aws::Utils::Logging::DefaultLogSystem,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
            ((__shared_ptr<Aws::Utils::Logging::DefaultLogSystem,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2,pLVar1,ppcVar2);
  return this;
}
