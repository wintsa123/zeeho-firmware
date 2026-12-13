// 功能：通过过程链接表转发对 std::put_time 的调用。
// 名称：put_time<char>
// 地址：0x163810
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::put_time<char>(tm *param_1,char *param_2)

{
  put_time<char>(param_1,param_2);
  return;
}
