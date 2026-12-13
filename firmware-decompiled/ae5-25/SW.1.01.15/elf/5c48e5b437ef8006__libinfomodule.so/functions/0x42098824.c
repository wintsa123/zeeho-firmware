// 功能：InfoModuleImpl：读取 BluetoothReadStatus。
// 名称：getBluetoothReadStatus
// 地址：0x42098824
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::getBluetoothReadStatus() */

InfoModuleImpl __thiscall InfoModuleImpl::getBluetoothReadStatus(InfoModuleImpl *this)

{
  return this[0x1c];
}
