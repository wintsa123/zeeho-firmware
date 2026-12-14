// 功能：实现 rtl8733b_write_rf_reg：设置、写入或发送数据；调用 config_phydm_write_rf_reg_8733b、printk、s，使用字符串 "%s%sRTW: %s(%s): write RF reg path=%d addr=0x…"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_write_rf_reg
// 地址：0xae468
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_write_rf_reg
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;

  iVar1 = config_phydm_write_rf_reg_8733b(*(int *)(param_1 + 0x44f0) + 0x3e98);
  if ((iVar1 == 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s(%s): write RF reg path=%d addr=0x%x mask=0x%x val=0x%x FAIL!\n",&_LC1,&_LC1,
           "rtl8733b_write_rf_reg",*(undefined4 *)(param_1 + 0x463c),param_2,param_3,param_4,param_5
          );
  }
  return;
}
