// 功能：ConfigWord：读取 RechargeState。
// 名称：getRechargeState
// 地址：0x10fc76
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ConfigWord::getRechargeState() */

bool ConfigWord::getRechargeState(void)

{
  byte in_r2;

  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_indicator_lamp();
  return (in_r2 & 0xc0) != 0;
}
