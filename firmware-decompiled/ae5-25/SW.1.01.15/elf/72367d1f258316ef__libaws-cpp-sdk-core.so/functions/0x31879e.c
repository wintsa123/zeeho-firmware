// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
// 地址：0x31879e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>
   >::construct<Aws::Utils::Logging::DefaultCRTLogSystem, Aws::Utils::Logging::LogLevel
   const&>(std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>&,
   Aws::Utils::Logging::DefaultCRTLogSystem*, Aws::Utils::Logging::LogLevel const&) */

void std::allocator_traits<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>>::
     construct<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
               (allocator *param_1,DefaultCRTLogSystem *param_2,LogLevel *param_3)

{
  LogLevel *pLVar1;

  pLVar1 = forward<Aws::Utils::Logging::LogLevel_const&>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::
  construct<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
            ((new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem> *)param_1,param_2,pLVar1);
  return;
}
