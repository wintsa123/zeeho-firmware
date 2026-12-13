// 功能：功能未能确认；可见对 std::chrono::_V2::system_clock::to_time_t、Time::LocalTime 的调用。
// 名称：ConvertTimestampToLocalTimeStruct
// 地址：0x3412a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::ConvertTimestampToLocalTimeStruct() const */

tm * Aws::Utils::DateTime::ConvertTimestampToLocalTimeStruct(void)

{
  tm *in_r0;
  long lVar1;
  time_point_conflict *in_r1;

  lVar1 = std::chrono::_V2::system_clock::to_time_t(in_r1);
  Time::LocalTime(in_r0,lVar1);
  return in_r0;
}
