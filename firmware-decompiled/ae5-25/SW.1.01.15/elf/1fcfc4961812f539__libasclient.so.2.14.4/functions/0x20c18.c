// 功能：析构 ClientFifoSetting 对象。
// 名称：~ClientFifoSetting
// 地址：0x20c18
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientFifoSetting::~ClientFifoSetting() */

ClientFifoSetting * __thiscall ClientFifoSetting::~ClientFifoSetting(ClientFifoSetting *this)

{
  RemoteCall *this_00;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR__ClientFifoSetting_000449e0;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
  }
  return this;
}
