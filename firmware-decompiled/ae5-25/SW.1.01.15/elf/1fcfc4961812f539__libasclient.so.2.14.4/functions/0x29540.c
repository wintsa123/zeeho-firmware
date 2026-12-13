// 功能：析构 ClientVolumeSetting 对象。
// 名称：~ClientVolumeSetting
// 地址：0x29540
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::~ClientVolumeSetting() */

ClientVolumeSetting * __thiscall
ClientVolumeSetting::~ClientVolumeSetting(ClientVolumeSetting *this)

{
  RemoteCall *this_00;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR_setMainAudioDunkingMode_00044d80;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
  }
  return this;
}
