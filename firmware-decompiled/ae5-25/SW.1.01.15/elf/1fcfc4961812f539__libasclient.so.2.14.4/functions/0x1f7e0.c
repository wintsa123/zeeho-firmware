// 功能：ClientAppSetting：设置 DpsProfile。
// 名称：setDpsProfile
// 地址：0x1f7e0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setDpsProfile(audio::audio_dps_profile_id_e) */

void __thiscall ClientAppSetting::setDpsProfile(ClientAppSetting *this,int param_2)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0xf,param_2,true);
  return;
}
