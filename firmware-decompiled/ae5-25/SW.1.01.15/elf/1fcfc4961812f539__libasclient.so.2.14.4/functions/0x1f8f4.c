// 功能：将调用转交给 RemoteCall::callFuncId。
// 名称：getDownlinkDelayEstimation
// 地址：0x1f8f4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getDownlinkDelayEstimation(short*) */

void __thiscall ClientAppSetting::getDownlinkDelayEstimation(ClientAppSetting *this,short *param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x26,(int *)param_1,true);
  return;
}
