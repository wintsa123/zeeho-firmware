// 功能：通过过程链接表转发对 std::chrono::operator< 的调用。
// 名称：operator<
// 地址：0x15c604
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool std::chrono::operator<(time_point_conflict *param_1,time_point_conflict *param_2)

{
  bool bVar1;

  bVar1 = operator<(param_1,param_2);
  return bVar1;
}
