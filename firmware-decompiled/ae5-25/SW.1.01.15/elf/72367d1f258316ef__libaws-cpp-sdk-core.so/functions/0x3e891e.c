// 功能：功能未能确认；可见对 std::chrono::_V2::system_clock::from_time_t 的调用。
// 名称：UnderlyingTimestamp
// 地址：0x3e891e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::DateTime::UnderlyingTimestamp() const */

system_clock * Aws::Crt::DateTime::UnderlyingTimestamp(void)

{
  system_clock *in_r0;
  long *in_r1;

  std::chrono::_V2::system_clock::from_time_t(in_r0,*in_r1);
  return in_r0;
}
