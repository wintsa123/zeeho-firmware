// 功能：功能未能确认；可见对 MCUCOMModule::getInstance、MCUCOMModule::mcucom_set_Tbox_update_complate 的调用。
// 名称：slots_startUpgrade
// 地址：0x171a8
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_startUpgrade() */

void OTAModule::slots_startUpgrade(void)

{
  int iVar1;

  iVar1 = MCUCOMModule::getInstance();
  MCUCOMModule::mcucom_set_Tbox_update_complate(iVar1);
  return;
}
