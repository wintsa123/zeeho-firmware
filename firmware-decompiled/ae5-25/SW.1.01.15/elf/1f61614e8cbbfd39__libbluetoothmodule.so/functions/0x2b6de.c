// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29858 尾跳到 BlueToothModuleImpl::BTIMPL_IsDiscovering()，本件目标 0x3ac94。伪代码可能省略透传参数。
// 名称：btIsDiscovering
// 地址：0x2b6de
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btIsDiscovering() */

void __thiscall BlueToothModule::btIsDiscovering(BlueToothModule *this)

{
  (*(code *)&LAB_0002985c)(*(undefined4 *)(this + 0x5c));
  return;
}
