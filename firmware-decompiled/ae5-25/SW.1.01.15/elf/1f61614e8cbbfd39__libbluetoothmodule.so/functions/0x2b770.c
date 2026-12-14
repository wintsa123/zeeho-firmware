// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29104 尾跳到 BlueToothModuleImpl::BTIMPL_SetServiceEnable()，本件目标 0x3c8d0。伪代码可能省略透传参数。
// 名称：btSetServiceEnable
// 地址：0x2b770
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetServiceEnable() */

void __thiscall BlueToothModule::btSetServiceEnable(BlueToothModule *this)

{
  (*(code *)&LAB_00029108)(*(undefined4 *)(this + 0x5c));
  return;
}
