// 功能：通过过程链接表转发对 BlueToothModule::saveFoundDeviceInfo 的调用。
// 名称：saveFoundDeviceInfo
// 地址：0x2942c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
BlueToothModule::saveFoundDeviceInfo(BlueToothModule *this,void *param_1,char *param_2,uint param_3)

{
  saveFoundDeviceInfo(this,param_1,param_2,param_3);
  return;
}
