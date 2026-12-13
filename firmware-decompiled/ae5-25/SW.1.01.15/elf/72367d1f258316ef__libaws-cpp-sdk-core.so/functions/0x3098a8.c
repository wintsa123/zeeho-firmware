// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
// 地址：0x3098a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::
construct<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
          (new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem> *this,
          DefaultCRTLogSystem *param_1,LogLevel *param_2)

{
  construct<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
            (this,param_1,param_2);
  return;
}
