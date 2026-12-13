// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、AutoPrint::point 的调用。
// 名称：action
// 地址：0x2e1e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtAudioTransferProgram::action(resourcemanager::ResourceAction&) */

void __thiscall BtAudioTransferProgram::action(BtAudioTransferProgram *this,ResourceAction *param_1)

{
  BtAudioTransferProgram *pBStack_10;
  ResourceAction *pRStack_c;

  pBStack_10 = this;
  pRStack_c = param_1;
  AutoPrint::AutoPrint((AutoPrint *)&pBStack_10,"bluetoothmodule.cpp","action");
  AutoPrint::point((AutoPrint *)&pBStack_10,0xaa);
  AutoPrint::~AutoPrint((AutoPrint *)&pBStack_10);
  return;
}
