// 功能：通过过程链接表转发对 CarbitECSDK::DataService::DataService 的调用。
// 名称：DataService
// 地址：0xe51b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::DataService::DataService
          (DataService *this,string *param_1,int param_2,int param_3,int param_4,int param_5,
          uchar param_6,uint param_7,IECCallback *param_8,void *param_9)

{
  DataService(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}
