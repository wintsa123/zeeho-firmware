// 功能：将调用转交给 RemoteCall::callFuncId。
// 名称：getSpeakerOutPut
// 地址：0x26b64
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::getSpeakerOutPut(audio::audio_channel_idx_e*) */

void __thiscall
ClientSourceSetting::getSpeakerOutPut(ClientSourceSetting *this,audio_channel_idx_e *param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x17,(int *)param_1,false);
  return;
}
