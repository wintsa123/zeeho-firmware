// 功能：通过过程链接表转发对 BlueToothModule::btGetLocalName 的调用。
// 名称：btGetLocalName
// 地址：0x29ac4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::btGetLocalName(BlueToothModule *this,char *param_1,int param_2)

{
  btGetLocalName(this,param_1,param_2);
  return;
}
