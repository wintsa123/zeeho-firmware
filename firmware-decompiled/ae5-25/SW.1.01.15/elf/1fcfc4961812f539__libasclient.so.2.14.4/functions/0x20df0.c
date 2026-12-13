// 功能：构造 ClientFifoSetting 对象。
// 名称：ClientFifoSetting
// 地址：0x20df0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientFifoSetting::ClientFifoSetting(unsigned int) */

ClientFifoSetting * __thiscall
ClientFifoSetting::ClientFifoSetting(ClientFifoSetting *this,uint param_1)

{
  RemoteCall *pRVar1;

  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR__ClientFifoSetting_000449e0;
  pRVar1 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar1,0x806,0,0,0);
  *(RemoteCall **)(this + 4) = pRVar1;
  setInputSampleRate(this,*(uint *)(this + 8));
  return this;
}
