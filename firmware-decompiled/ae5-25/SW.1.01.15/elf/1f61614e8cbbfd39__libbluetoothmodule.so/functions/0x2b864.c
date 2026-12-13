// 功能：功能未能确认；可见函数指针操作。
// 名称：btPhonebookCancelLoading
// 地址：0x2b864
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhonebookCancelLoading(_BTAddr*) */

void BlueToothModule::btPhonebookCancelLoading(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a1ac)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
