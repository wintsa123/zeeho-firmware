// 功能：将调用转交给 BlueToothModuleImpl::BTIMPL_GetLocalName。
// 名称：btGetLocalName
// 地址：0x2b738
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetLocalName(char*, int) */

void __thiscall BlueToothModule::btGetLocalName(BlueToothModule *this,char *param_1,int param_2)

{
  BlueToothModuleImpl::BTIMPL_GetLocalName(*(BlueToothModuleImpl **)(this + 0x5c),param_1,param_2);
  return;
}
