// 功能：实现 phy_x2_check_8733b：检查条件或比较数据并返回判断结果；调用 _phy_x2_calibrate_8733b、printk、ODM_delay_ms、odm_get_rf_reg、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [X2K]X2K check start!!!!!!! "，并访问全局量 LAB_00101838，根据条件分支处理。
// 名称：phy_x2_check_8733b
// 地址：0x101768
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_x2_check_8733b(int param_1)

{
  char cVar1;

  _phy_x2_calibrate_8733b();
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [X2K]X2K check start!!!!!!!\n",&_LC6,&_LC6);
  }
  ODM_delay_ms(1);
  cVar1 = odm_get_rf_reg(param_1,0,0xb8,0x8000);
  if (((*(uint *)(param_1 + 0x27c8) & 4) == 0) || (rtw_drv_log_level < 4)) {
    if (cVar1 != '\x01') {
      return;
    }
  }
  else {
    printk("%s%sRTW: [RF] [X2K]X2K_BUSY = %d\n",&_LC6,&_LC6,cVar1);
    if (cVar1 != '\x01') goto LAB_00101838;
  }
  odm_set_rf_reg(param_1,0,0xb8,0x4000,1);
  odm_set_rf_reg(param_1,0,0xb8,0x8000,0);
  odm_set_rf_reg(param_1,0,0xb8,0x40000,0);
  ODM_delay_ms(1);
LAB_00101838:
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [X2K]X2K check end!!!!!!!\n",&_LC6,&_LC6);
  }
  return;
}
