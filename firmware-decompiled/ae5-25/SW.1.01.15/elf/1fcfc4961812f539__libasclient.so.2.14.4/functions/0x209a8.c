// 功能：析构 ClientCtrl 对象。
// 名称：~ClientCtrl
// 地址：0x209a8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCtrl::~ClientCtrl() */

ClientCtrl * __thiscall ClientCtrl::~ClientCtrl(ClientCtrl *this)

{
  RemoteCall *this_00;

  this_00 = *(RemoteCall **)(this + 4);
  *(undefined ***)this = &PTR__ClientCtrl_000449a8;
  if (this_00 != (RemoteCall *)0x0) {
    RemoteCall::~RemoteCall(this_00);
    operator_delete(this_00,0x20);
  }
  return this;
}
