// 功能：构造 ClientCodecSetting 对象。
// 名称：ClientCodecSetting
// 地址：0x20964
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCodecSetting::ClientCodecSetting() */

ClientCodecSetting * __thiscall ClientCodecSetting::ClientCodecSetting(ClientCodecSetting *this)

{
  RemoteCall *pRVar1;

  *(undefined ***)this = &PTR__ClientCodecSetting_00044968;
  pRVar1 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar1,0x802,0,0,0);
  *(RemoteCall **)(this + 4) = pRVar1;
  return this;
}
