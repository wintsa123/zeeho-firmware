// 功能：ClientSourceSetting：设置 AdcPinIntoGPIO。
// 名称：setAdcPinIntoGPIO
// 地址：0x26b4c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setAdcPinIntoGPIO(bool) */

void __thiscall ClientSourceSetting::setAdcPinIntoGPIO(ClientSourceSetting *this,bool param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x1f,(uint)param_1,false);
  return;
}
