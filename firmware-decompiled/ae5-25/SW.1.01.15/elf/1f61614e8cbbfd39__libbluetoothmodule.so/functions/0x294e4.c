// 功能：通过过程链接表转发对 BlueToothModule::savePlayerChangedInfo 的调用。
// 名称：savePlayerChangedInfo
// 地址：0x294e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
BlueToothModule::savePlayerChangedInfo(BlueToothModule *this,BtAddressedPlayerChanged *param_1)

{
  savePlayerChangedInfo(this,param_1);
  return;
}
