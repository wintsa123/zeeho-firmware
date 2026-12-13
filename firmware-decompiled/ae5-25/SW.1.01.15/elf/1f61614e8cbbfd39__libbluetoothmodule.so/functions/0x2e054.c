// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、AutoPrint::point 的调用。
// 名称：unborrowed
// 地址：0x2e054
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneTransferProgram::unborrowed() */

void BtPhoneTransferProgram::unborrowed(void)

{
  AutoPrint aAStack_10 [8];

  AutoPrint::AutoPrint(aAStack_10,"bluetoothmodule.cpp","unborrowed");
  AutoPrint::point(aAStack_10,0x7e);
  AutoPrint::~AutoPrint(aAStack_10);
  return;
}
