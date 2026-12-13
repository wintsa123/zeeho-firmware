// 功能：通过过程链接表转发对 CarbitECSDK::SockUtil::send 的调用。
// 名称：send
// 地址：0xe033c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CarbitECSDK::SockUtil::send(int param_1,void *param_2,uint param_3,int *param_4,bool param_5)

{
  send(param_1,param_2,param_3,param_4,param_5);
  return;
}
