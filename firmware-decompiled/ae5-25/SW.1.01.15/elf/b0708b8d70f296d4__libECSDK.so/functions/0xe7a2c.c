// 功能：通过过程链接表转发对 CarbitECSDK::SockUtil::close 的调用。
// 名称：close
// 地址：0xe7a2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CarbitECSDK::SockUtil::close(int *param_1)

{
  close(param_1);
  return;
}
