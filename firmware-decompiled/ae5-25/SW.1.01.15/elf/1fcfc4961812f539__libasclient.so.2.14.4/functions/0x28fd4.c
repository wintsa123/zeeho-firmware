// 功能：构造 ClientVersionSetting 对象。
// 名称：ClientVersionSetting
// 地址：0x28fd4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVersionSetting::ClientVersionSetting() */

ClientVersionSetting * __thiscall
ClientVersionSetting::ClientVersionSetting(ClientVersionSetting *this)

{
  RemoteCall *pRVar1;

  *(undefined ***)this = &PTR__ClientVersionSetting_00044d48;
  pRVar1 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar1,0x809,0,0,0);
  *(RemoteCall **)(this + 4) = pRVar1;
  return this;
}
