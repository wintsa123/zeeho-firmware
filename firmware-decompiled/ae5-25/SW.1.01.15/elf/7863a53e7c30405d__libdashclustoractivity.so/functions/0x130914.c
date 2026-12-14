// 功能：PkwhDataInfo::slot_test：取 MCUCOMModule 单例，调用 MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM 与 MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM 触发两路平均功耗信号（测试用）。
// 名称：slot_test
// 地址：0x130914
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::slot_test() */

void PkwhDataInfo::slot_test(void)

{
  int iVar1;

  iVar1 = MCUCOMModule::GetInstance();
  MCUCOMModule::MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM(iVar1);
  MCUCOMModule::MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(iVar1);
  return;
}
