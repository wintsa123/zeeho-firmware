// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、AutoPrint::point 的调用。
// 名称：taked
// 地址：0x2e1a4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtAudioTransferProgram::taked() */

void BtAudioTransferProgram::taked(void)

{
  int in_r0;
  AutoPrint aAStack_18 [12];

  AutoPrint::AutoPrint(aAStack_18,"bluetoothmodule.cpp","taked");
  AutoPrint::point(aAStack_18,0x8f);
  BlueToothModule::setBtAudio(*(BlueToothModule **)(in_r0 + 4),false);
  AutoPrint::~AutoPrint(aAStack_18);
  return;
}
