// 功能：功能未能确认；蓝牙模块接口 IsBtServiceEable 通过 LAB_00029600 间接转交，实际处理方法待核。
// 名称：IsBtServiceEable
// 地址：0x2b6f0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::IsBtServiceEable() */

void __thiscall BlueToothModule::IsBtServiceEable(BlueToothModule *this)

{
  (*(code *)&LAB_00029600)(*(undefined4 *)(this + 0x5c));
  return;
}
