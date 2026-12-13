// 功能：通过过程链接表转发对 BlueToothModule::btConnectProfileHid 的调用。
// 名称：btConnectProfileHid
// 地址：0x29970
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::btConnectProfileHid(BlueToothModule *this,_BTAddr *param_1)

{
  btConnectProfileHid(this,param_1);
  return;
}
