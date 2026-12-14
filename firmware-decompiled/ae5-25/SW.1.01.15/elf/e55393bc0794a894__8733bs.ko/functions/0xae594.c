// 功能：实现 rtl8733b_set_tx_power_index：设置、写入或发送数据；调用 MRateToHwRate、config_phydm_write_txagc_8733b、printk、s、warn_slowpath_null，使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_set_tx_power_index
// 地址：0xae594
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_set_tx_power_index(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x44f0);
  if (((((param_4 - 2 & 0xfd) == 0) || ((param_4 - 0xb & 0xff) < 0x62)) || ((param_4 ^ 0x80) < 0x10)
      ) || ((param_4 + 0x60 & 0xff) < 0x14)) {
    uVar2 = MRateToHwRate();
    uVar4 = (param_2 & 0xff) << ((uVar2 & 3) << 3) | *(uint *)(iVar7 + 0x3dc0);
    *(uint *)(iVar7 + 0x3dc0) = uVar4;
    if ((uVar2 & 3) == 3) {
      uVar2 = uVar2 & 0xfc;
      iVar3 = config_phydm_write_txagc_8733b(iVar7 + 0x3e98,uVar4,param_3,uVar2);
      if (iVar3 == 0) {
        if (3 < rtw_drv_log_level) {
          if (param_3 < 4) {
            iVar3 = param_3 + 0x41;
          }
          else {
            iVar3 = 0x58;
          }
          if (uVar2 < 0x54) {
            pcVar5 = (&_HDATA_RATE)[uVar2];
          }
          else {
            pcVar5 = "UNKNOWN";
          }
          printk("%s%sRTW: %s(%s) (index:0x%08x, %c, rate:%s(0x%02x), disable api:%d) %s\n",&_LC1,
                 &_LC1,"rtl8733b_set_tx_power_index",*(undefined4 *)(param_1 + 0x463c),
                 *(undefined4 *)(iVar7 + 0x3dc0),iVar3,pcVar5,uVar2,*(undefined1 *)(iVar7 + 0x5044),
                 &_LC20);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_phy.c",0x2a6);
      }
      *(undefined4 *)(iVar7 + 0x3dc0) = 0;
    }
  }
  else {
    if (1 < rtw_drv_log_level) {
      uVar6 = *(undefined4 *)(param_1 + 0x463c);
      uVar1 = MGN_RATE_STR();
      printk("%s%sRTW: ERROR %s(%s) invalid rate(%s)\n",&_LC1,&_LC1,"rtl8733b_set_tx_power_index",
             uVar6,uVar1);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_phy.c",0x28b);
  }
  return;
}
