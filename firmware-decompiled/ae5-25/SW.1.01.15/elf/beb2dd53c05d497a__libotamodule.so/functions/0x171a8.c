// 功能：OTA 开始升级槽函数：通知 MCUCOMModule 置位 T-Box 升级完成标志。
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
