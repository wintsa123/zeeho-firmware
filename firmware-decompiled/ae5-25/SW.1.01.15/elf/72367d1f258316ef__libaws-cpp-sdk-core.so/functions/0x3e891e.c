// 功能：返回 DateTime 底层时间对应的 std::chrono::system_clock::time_point：把对象内 time_t 值经 system_clock::from_time_t 转换。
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
