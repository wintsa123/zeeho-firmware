// 功能：构造 atomic 对象。
// 名称：atomic
// 地址：0x3b53b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<Aws::Utils::Logging::LogLevel>::atomic(Aws::Utils::Logging::LogLevel) */

atomic<Aws::Utils::Logging::LogLevel> * __thiscall
std::atomic<Aws::Utils::Logging::LogLevel>::atomic
          (atomic<Aws::Utils::Logging::LogLevel> *this,undefined4 param_2)

{
  *(undefined4 *)this = param_2;
  return this;
}
