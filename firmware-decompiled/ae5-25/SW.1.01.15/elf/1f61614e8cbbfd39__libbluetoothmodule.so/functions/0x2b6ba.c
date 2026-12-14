// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x292c0 尾跳到 BlueToothModuleImpl::BTIMPL_StartAutoConnection()，本件目标 0x3a3d8。伪代码可能省略透传参数。
// 名称：btStartAutoConnection
// 地址：0x2b6ba
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btStartAutoConnection() */

void __thiscall BlueToothModule::btStartAutoConnection(BlueToothModule *this)

{
  (*(code *)&LAB_000292c4)(*(undefined4 *)(this + 0x5c));
  return;
}
