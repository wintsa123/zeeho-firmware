// 功能：析构 ClientMixerSetting 对象。
// 名称：~ClientMixerSetting
// 地址：0x20f74
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMixerSetting::~ClientMixerSetting() */

ClientMixerSetting * __thiscall ClientMixerSetting::~ClientMixerSetting(ClientMixerSetting *this)

{
  RemoteCall *this_00;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR_setUpMixMode_00044a40;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
  }
  return this;
}
