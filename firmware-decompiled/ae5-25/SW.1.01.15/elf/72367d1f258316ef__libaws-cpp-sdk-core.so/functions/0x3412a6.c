// 功能：DateTime::ConvertTimestampToLocalTimeStruct：将内部时间点经 system_clock::to_time_t 转为 time_t，再用 Time::LocalTime 得到本地 tm。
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
