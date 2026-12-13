// 功能：功能未能确认；可见对 odm_config_bb_phy_8733b、printk 的调用。
// 名称：odm_read_and_config_mp_8733b_cal_init
// 地址：0x10cb04
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_read_and_config_mp_8733b_cal_init(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  puVar1 = &array_mp_8733b_cal_init;
  do {
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    odm_config_bb_phy_8733b(param_1,uVar2,0xffffffff,uVar3);
    if ((*(int *)(param_1 + 0x27c8) < 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] v1 = 0x%x, v2 = 0x%x\n",&_LC0,&_LC0,uVar2,uVar3);
    }
    puVar1 = puVar1 + 2;
  } while (puVar1 != (undefined4 *)&key);
  *(undefined1 *)(param_1 + 0x5dcd) = 1;
  *(undefined1 *)(param_1 + 0x5dcc) = 1;
  *(undefined1 *)(param_1 + 0x5dce) = 1;
  return;
}
