// 功能：ClientAppSetting：设置 NRAttenuation。
// 名称：setNRAttenuation
// 地址：0x1f8dc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setNRAttenuation(int) */

void __thiscall ClientAppSetting::setNRAttenuation(ClientAppSetting *this,int param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x2a,param_1,false);
  return;
}
