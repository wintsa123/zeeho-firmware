// 功能：功能未能确认。
// 名称：allocate_shared<Aws::Utils::Logging::DefaultCRTLogSystem,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,Aws::Utils::Logging::LogLevel_const&>
// 地址：0x317794
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem>
   std::allocate_shared<Aws::Utils::Logging::DefaultCRTLogSystem,
   std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>, Aws::Utils::Logging::LogLevel
   const&>(std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem> const&,
   Aws::Utils::Logging::LogLevel const&) */

allocator *
std::
allocate_shared<Aws::Utils::Logging::DefaultCRTLogSystem,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,Aws::Utils::Logging::LogLevel_const&>
          (allocator *param_1,LogLevel *param_2)

{
  LogLevel *pLVar1;
  type *in_r2;

  pLVar1 = forward<Aws::Utils::Logging::LogLevel_const&>(in_r2);
  shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem>::
  shared_ptr<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,Aws::Utils::Logging::LogLevel_const&>
            ((shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem> *)param_1,param_2,pLVar1);
  return param_1;
}
