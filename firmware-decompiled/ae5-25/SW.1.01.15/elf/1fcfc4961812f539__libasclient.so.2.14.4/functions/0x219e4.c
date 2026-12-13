// 功能：构造 ClientMixerSetting 对象。
// 名称：ClientMixerSetting
// 地址：0x219e4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMixerSetting::ClientMixerSetting() */

ClientMixerSetting * __thiscall ClientMixerSetting::ClientMixerSetting(ClientMixerSetting *this)

{
  RemoteCall *pRVar1;

  *(undefined ***)this = &PTR_setUpMixMode_00044a40;
  pRVar1 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar1,0x803,0,0,0);
  *(RemoteCall **)(this + 4) = pRVar1;
  return this;
}
