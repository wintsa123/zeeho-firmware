// 功能：析构 ClientToolSetting 对象。
// 名称：~ClientToolSetting
// 地址：0x2724c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientToolSetting::~ClientToolSetting() */

ClientToolSetting * __thiscall ClientToolSetting::~ClientToolSetting(ClientToolSetting *this)

{
  RemoteCall *this_00;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR__ClientToolSetting_00044c90;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    shrUnShare(*(void **)(this + 8));
  }
  return this;
}
