// 功能：功能未能确认；可见函数指针操作。
// 名称：btPhonesetPlayRingtoneMode
// 地址：0x2b85e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhonesetPlayRingtoneMode(BTCallPlayRingtoneModeType) */

void BlueToothModule::btPhonesetPlayRingtoneMode(int param_1)

{
  (*(code *)&LAB_0002a4dc)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
