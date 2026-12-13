// 功能：通过过程链接表转发对 RemoteCall::init_audio_param 的调用。
// 名称：init_audio_param
// 地址：0x1d6b4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall
RemoteCall::init_audio_param
          (RemoteCall *this,uchar *param_1,int param_2,int param_3,int param_4,int param_5,
          char *param_6)

{
  init_audio_param(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
