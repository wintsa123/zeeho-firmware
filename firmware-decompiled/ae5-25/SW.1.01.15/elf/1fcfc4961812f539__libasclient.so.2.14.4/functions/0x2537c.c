// 功能：析构 ClientSourceSetting 对象。
// 名称：~ClientSourceSetting
// 地址：0x2537c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::~ClientSourceSetting() */

ClientSourceSetting * __thiscall
ClientSourceSetting::~ClientSourceSetting(ClientSourceSetting *this)

{
  RemoteCall *this_00;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR_setOutPutSource_00044bd4;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
  }
  return this;
}
