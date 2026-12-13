// 功能：功能未能确认；蓝牙模块接口 btUnregHidDescriptor 通过 LAB_000298cc 间接转交，实际处理方法待核。
// 名称：btUnregHidDescriptor
// 地址：0x2b7c6
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btUnregHidDescriptor() */

void __thiscall BlueToothModule::btUnregHidDescriptor(BlueToothModule *this)

{
  (*(code *)&LAB_000298cc)(*(undefined4 *)(this + 0x5c));
  return;
}
