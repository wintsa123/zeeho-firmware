// 功能：将调用转交给 ::access。
// 名称：access
// 地址：0x144694
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::access(char const*, int) */

void CarbitECSDK::Util::access(char *param_1,int param_2)

{
  ::access(param_1,param_2);
  return;
}
