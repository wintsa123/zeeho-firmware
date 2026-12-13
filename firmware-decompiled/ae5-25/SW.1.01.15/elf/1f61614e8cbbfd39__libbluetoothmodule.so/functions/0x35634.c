// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、AutoPrint::point 的调用。
// 名称：handle
// 地址：0x35634
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtCallIdleStatus::handle(BtPhoneModule*) */

void BtCallIdleStatus::handle(BtPhoneModule *param_1)

{
  int in_r1;
  BtPhoneModule *apBStack_18 [3];

  apBStack_18[0] = param_1;
  AutoPrint::AutoPrint((AutoPrint *)apBStack_18,"btphonemodule.cpp","handle");
  if (in_r1 == 0) {
    AutoPrint::point((AutoPrint *)apBStack_18,0x141);
  }
  else {
    BtPhoneModule::clearCallNumberList();
    BtPhoneModule::clearCallTimeInfo();
  }
  AutoPrint::~AutoPrint((AutoPrint *)apBStack_18);
  return;
}
