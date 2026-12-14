// 功能：实现 _dpk_one_shot_8733b：处理相关业务逻辑；调用 btc_set_gnt_wl_bt_8733b、odm_write_1byte、odm_write_2byte、odm_read_2byte、printk，使用字符串 "%s%sRTW: [RF] [DPK] one-shot = %x "，并访问全局量 LAB_001096c8，按多分支选择处理路径。
// 名称：_dpk_one_shot_8733b
// 地址：0x1095f2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _dpk_one_shot_8733b(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  btc_set_gnt_wl_bt_8733b(param_1,1,param_3,param_4,param_4);
  if (param_2 == 0) {
    switch(param_3) {
    case 1:
      odm_write_1byte(param_1,0x1bef,0xa2);
      uVar2 = 0x18;
      break;
    case 2:
      uVar2 = 0x18;
      goto LAB_001096c8;
    case 3:
      uVar2 = 0x18;
      goto LAB_001096d4;
    default:
      uVar2 = 0x18;
      goto LAB_00109628;
    case 5:
      uVar2 = 0x18;
      goto LAB_001096b0;
    }
  }
  else {
    switch(param_3) {
    case 1:
      odm_write_1byte(param_1,0x1bef,0xaa);
      uVar2 = 0x2a;
      break;
    case 2:
      uVar2 = 0x2a;
LAB_001096c8:
      uVar2 = uVar2 | 0x1300;
      goto LAB_00109628;
    case 3:
      uVar2 = 0x2a;
LAB_001096d4:
      uVar2 = uVar2 | 0x1400;
      goto LAB_00109628;
    default:
      uVar2 = 0x2a;
      goto LAB_00109628;
    case 5:
      uVar2 = 0x2a;
LAB_001096b0:
      odm_write_1byte(param_1,0x1bef,0x2a);
      uVar2 = uVar2 | 0x1100;
      goto LAB_00109628;
    }
  }
  uVar2 = uVar2 | 0x1100;
LAB_00109628:
  odm_write_2byte(param_1,0x1b00,uVar2);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = odm_read_2byte(param_1,0x1b00);
    printk("%s%sRTW: [RF] [DPK] one-shot = %x\n",&_LC11,&_LC11,uVar1);
  }
  odm_write_2byte(param_1,0x1b00,uVar2 + 1);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = odm_read_2byte(param_1,0x1b00);
    printk("%s%sRTW: [RF] [DPK] one-shot = %x\n",&_LC11,&_LC11,uVar1);
  }
  ODM_delay_us(100);
  if (param_3 == 3) {
    uVar1 = 0;
  }
  else {
    uVar1 = _dpk_timing_sync_report_8733b(param_1,param_2);
  }
  *(char *)(param_1 + 0x5e0c) = *(char *)(param_1 + 0x5e0c) + '\x01';
  btc_set_gnt_wl_bt_8733b(param_1,0);
  return uVar1;
}
