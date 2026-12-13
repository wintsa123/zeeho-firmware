// 功能：将调用转交给 BlueToothModuleImpl::BTIMPL_ClearDenyConnection。
// 名称：btClearDenyConnection
// 地址：0x2b72c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btClearDenyConnection(_BTAddr*) */

void __thiscall BlueToothModule::btClearDenyConnection(BlueToothModule *this,_BTAddr *param_1)

{
  BlueToothModuleImpl::BTIMPL_ClearDenyConnection(*(BlueToothModuleImpl **)(this + 0x5c),param_1);
  return;
}
