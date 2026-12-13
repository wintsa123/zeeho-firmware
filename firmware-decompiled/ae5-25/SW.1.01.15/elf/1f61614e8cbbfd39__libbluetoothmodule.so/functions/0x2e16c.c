// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、AutoPrint::point 的调用。
// 名称：untaked
// 地址：0x2e16c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtAudioTransferProgram::untaked() */

void BtAudioTransferProgram::untaked(void)

{
  AutoPrint aAStack_10 [8];

  AutoPrint::AutoPrint(aAStack_10,"bluetoothmodule.cpp","untaked");
  AutoPrint::point(aAStack_10,0x96);
  AutoPrint::~AutoPrint(aAStack_10);
  return;
}
