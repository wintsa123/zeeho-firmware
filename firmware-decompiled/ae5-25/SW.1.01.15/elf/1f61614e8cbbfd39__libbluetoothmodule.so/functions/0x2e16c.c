// 功能：BtAudioTransferProgram::untaked：仅用 AutoPrint 记录 bluetoothmodule.cpp/untaked 并在行号 0x96 打点。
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
