// 功能：功能未能确认；可见对 load 的调用。
// 名称：operator.cast.to.LogLevel
// 地址：0x3b4e12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<Aws::Utils::Logging::LogLevel>::operator Aws::Utils::Logging::LogLevel() const */

undefined4 __thiscall std::atomic::operator_cast_to_LogLevel(atomic *this)

{
  undefined4 uVar1;

  uVar1 = atomic<Aws::Utils::Logging::LogLevel>::load(this,5);
  return uVar1;
}
