// 功能：通过过程链接表转发对 BlueToothModule::savePlayerListInfo 的调用。
// 名称：savePlayerListInfo
// 地址：0x2a5e0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall BlueToothModule::savePlayerListInfo(BlueToothModule *this,BtPlayerInfoList *param_1)

{
  savePlayerListInfo(this,param_1);
  return;
}
