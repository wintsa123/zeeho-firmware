// 功能：蓝牙接口 btRegSpHidDescriptor 转发：以模块实现指针 this+0x5c 与参数 4 间接调用 LAB_0002a0f0。
// 名称：btRegSpHidDescriptor
// 地址：0x2b7cc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btRegSpHidDescriptor() */

void __thiscall BlueToothModule::btRegSpHidDescriptor(BlueToothModule *this)

{
  (*(code *)&LAB_0002a0f0)(*(undefined4 *)(this + 0x5c),4);
  return;
}
