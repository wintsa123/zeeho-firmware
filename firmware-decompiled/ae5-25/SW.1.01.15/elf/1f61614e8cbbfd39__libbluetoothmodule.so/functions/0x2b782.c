// 功能：BlueToothModule：设置 AutoAcceptParingReq。
// 名称：setAutoAcceptParingReq
// 地址：0x2b782
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::setAutoAcceptParingReq(bool) */

void __thiscall BlueToothModule::setAutoAcceptParingReq(BlueToothModule *this,bool param_1)

{
  this[199] = (BlueToothModule)param_1;
  return;
}
