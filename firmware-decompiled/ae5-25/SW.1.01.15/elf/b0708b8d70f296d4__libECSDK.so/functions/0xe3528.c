// 功能：通过过程链接表转发对 CarbitECSDK::CtrlService::sendConfig 的调用。
// 名称：sendConfig
// 地址：0xe3528
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::CtrlService::sendConfig
          (CtrlService *this,ECMirrorConfig *param_1,uint *param_2,uint *param_3)

{
  sendConfig(this,param_1,param_2,param_3);
  return;
}
