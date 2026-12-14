// 功能：BtPhoneTransferProgram::untaked：仅用 AutoPrint 记录 bluetoothmodule.cpp/untaked 并在行号 0x6e 打点。
// 名称：untaked
// 地址：0x2e08c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneTransferProgram::untaked() */

void BtPhoneTransferProgram::untaked(void)

{
  AutoPrint aAStack_10 [8];

  AutoPrint::AutoPrint(aAStack_10,"bluetoothmodule.cpp","untaked");
  AutoPrint::point(aAStack_10,0x6e);
  AutoPrint::~AutoPrint(aAStack_10);
  return;
}
