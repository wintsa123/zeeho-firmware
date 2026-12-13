// 功能：ClientSourceSetting：设置 AdcPrcMode。
// 名称：setAdcPrcMode
// 地址：0x26b40
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setAdcPrcMode(bool) */

void __thiscall ClientSourceSetting::setAdcPrcMode(ClientSourceSetting *this,bool param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x1d,(uint)param_1,false);
  return;
}
