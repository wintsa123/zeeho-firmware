// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
// 地址：0x31867c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Logging::DefaultLogSystem>
   >::construct<Aws::Utils::Logging::DefaultLogSystem, Aws::Utils::Logging::LogLevel const&, char
   const* const&>(std::allocator<Aws::Utils::Logging::DefaultLogSystem>&,
   Aws::Utils::Logging::DefaultLogSystem*, Aws::Utils::Logging::LogLevel const&, char const* const&)
    */

void std::allocator_traits<std::allocator<Aws::Utils::Logging::DefaultLogSystem>>::
     construct<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
               (allocator *param_1,DefaultLogSystem *param_2,LogLevel *param_3,char **param_4)

{
  LogLevel *pLVar1;
  char **ppcVar2;

  pLVar1 = forward<Aws::Utils::Logging::LogLevel_const&>((type *)param_3);
  ppcVar2 = forward<char_const*const&>((type *)param_4);
  __gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultLogSystem>::
  construct<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
            ((new_allocator<Aws::Utils::Logging::DefaultLogSystem> *)param_1,param_2,pLVar1,ppcVar2)
  ;
  return;
}
