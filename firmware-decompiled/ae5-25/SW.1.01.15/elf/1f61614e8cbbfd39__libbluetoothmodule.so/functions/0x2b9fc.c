// 功能：功能未能确认；可见函数指针操作。
// 名称：bleGattResponseToAppResult
// 地址：0x2b9fc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::bleGattResponseToAppResult(unsigned char) */

void BlueToothModule::bleGattResponseToAppResult(uchar param_1)

{
  (*(code *)&LAB_0002ac58)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
