// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
// 地址：0x317290
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem>
   Aws::MakeShared<Aws::Utils::Logging::DefaultCRTLogSystem, Aws::Utils::Logging::LogLevel
   const&>(char const*, Aws::Utils::Logging::LogLevel const&) */

Aws * __thiscall
Aws::MakeShared<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
          (Aws *this,char *param_1,LogLevel *param_2)

{
  allocator<Aws::Utils::Logging::DefaultCRTLogSystem> aaStack_c [4];

  std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::allocator(aaStack_c);
  std::forward<Aws::Utils::Logging::LogLevel_const&>((type *)param_2);
  std::
  allocate_shared<Aws::Utils::Logging::DefaultCRTLogSystem,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,Aws::Utils::Logging::LogLevel_const&>
            ((allocator *)this,(LogLevel *)aaStack_c);
  std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::~allocator(aaStack_c);
  return this;
}
