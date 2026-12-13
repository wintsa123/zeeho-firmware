// 功能：ClientSourceSetting：设置 AdcLeftRightSwitch。
// 名称：setAdcLeftRightSwitch
// 地址：0x26b10
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setAdcLeftRightSwitch(bool) */

void __thiscall ClientSourceSetting::setAdcLeftRightSwitch(ClientSourceSetting *this,bool param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0xc,(uint)param_1,false);
  return;
}
