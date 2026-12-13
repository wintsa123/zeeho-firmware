// 功能：功能未能确认；蓝牙模块接口 btPhoneGetProgressCallPhone 通过 LAB_00029410 间接转交，实际处理方法待核。
// 名称：btPhoneGetProgressCallPhone
// 地址：0x2b7f2
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneGetProgressCallPhone() */

void __thiscall BlueToothModule::btPhoneGetProgressCallPhone(BlueToothModule *this)

{
  (*(code *)&LAB_00029410)(*(undefined4 *)(this + 0x5c));
  return;
}
