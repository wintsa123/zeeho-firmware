// 功能：ClientSourceSetting：设置 ExtAdcEnable。
// 名称：setExtAdcEnable
// 地址：0x261e8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setExtAdcEnable(audio::audio_input_mux_id_e, char) */

void __thiscall
ClientSourceSetting::setExtAdcEnable(ClientSourceSetting *this,int param_2,int param_3)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),7,param_2,param_3,false);
  return;
}
