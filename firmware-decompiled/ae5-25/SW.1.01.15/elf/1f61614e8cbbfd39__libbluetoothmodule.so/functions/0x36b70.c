// 功能：BlueToothModuleImpl：读取 Config。
// 名称：getConfig
// 地址：0x36b70
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::getConfig() */

undefined4 __thiscall BlueToothModuleImpl::getConfig(BlueToothModuleImpl *this)

{
  return *(undefined4 *)(this + 0x50);
}
