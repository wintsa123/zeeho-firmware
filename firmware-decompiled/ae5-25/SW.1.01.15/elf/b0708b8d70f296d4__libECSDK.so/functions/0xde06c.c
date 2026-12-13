// 功能：通过过程链接表转发对 CarbitECSDK::SockUtil::recv 的调用。
// 名称：recv
// 地址：0xde06c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CarbitECSDK::SockUtil::recv(int param_1,void *param_2,uint param_3,int *param_4,bool param_5)

{
  recv(param_1,param_2,param_3,param_4,param_5);
  return;
}
