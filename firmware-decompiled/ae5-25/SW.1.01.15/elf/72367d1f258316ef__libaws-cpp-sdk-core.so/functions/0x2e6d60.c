// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
// 地址：0x2e6d60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultLogSystem>::
construct<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
          (new_allocator<Aws::Utils::Logging::DefaultLogSystem> *this,DefaultLogSystem *param_1,
          LogLevel *param_2,char **param_3)

{
  construct<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
            (this,param_1,param_2,param_3);
  return;
}
