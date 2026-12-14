// 功能：实现 phy_set_tx_power_index_by_rate_section：设置、写入或发送数据；调用 phy_get_tx_power_index_ex、rtw_hal_set_tx_power_index、printk、warn_slowpath_null，使用字符串 "%s%sRTW: Invalid RateSection %d in %s"，根据条件分支处理，包含循环遍历。
// 名称：phy_set_tx_power_index_by_rate_section
// 地址：0x9e556
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_set_tx_power_index_by_rate_section
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_4 < 10) {
    uVar5 = *(uint *)(*(int *)(param_1 + 0x44f0) + 0x40);
    if ((param_4 != 0 || (uVar5 & 0xff) == 0) && (rates_by_sections[param_4 * 8 + 1] != '\0')) {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x44f0) + 0x44);
      iVar4 = 0;
      iVar1 = param_4 * 8;
      do {
        uVar2 = phy_get_tx_power_index_ex
                          (param_1,param_2,param_4,
                           *(undefined1 *)(*(int *)(rates_by_sections + iVar1 + 4) + iVar4),
                           uVar5 & 0xff,uVar3 & 0xff,param_3,0);
        rtw_hal_set_tx_power_index
                  (param_1,uVar2,param_2,
                   *(undefined1 *)(*(int *)(rates_by_sections + iVar1 + 4) + iVar4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)(byte)rates_by_sections[iVar1 + 1]);
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: Invalid RateSection %d in %s",&_LC0,&_LC0,param_4,
             "phy_set_tx_power_index_by_rate_section");
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x8c4);
  }
  return;
}
