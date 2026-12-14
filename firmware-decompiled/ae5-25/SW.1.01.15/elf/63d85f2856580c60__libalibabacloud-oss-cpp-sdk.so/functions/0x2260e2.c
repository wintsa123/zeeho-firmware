// 功能：实现 put_time<char>：设置、写入或发送数据；调用 std::_Put_time<char> std::put_time<char>、std::put_time<char>，返回处理结果。
// 名称：put_time<char>
// 地址：0x2260e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Put_time<char> std::put_time<char>(tm const*, char const*) */

tm * std::put_time<char>(tm *param_1,char *param_2)

{
  int in_r2;

  param_1->tm_sec = (int)param_2;
  param_1->tm_min = in_r2;
  return param_1;
}
