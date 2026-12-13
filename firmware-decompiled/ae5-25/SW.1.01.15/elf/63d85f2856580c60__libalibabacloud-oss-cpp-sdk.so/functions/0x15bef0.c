// 功能：通过过程链接表转发对 std::make_pair 的调用。
// 名称：make_pair<char,char>
// 地址：0x15bef0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::make_pair<char,char>(char *param_1,char *param_2)

{
  make_pair<char,char>(param_1,param_2);
  return;
}
