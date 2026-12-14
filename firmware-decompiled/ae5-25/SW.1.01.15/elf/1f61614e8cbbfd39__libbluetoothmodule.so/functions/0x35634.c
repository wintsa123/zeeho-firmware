// 功能：BtCallIdleStatus::handle：若传入模块为空则只打点记录，否则清空通话号码列表与通话计时信息。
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
