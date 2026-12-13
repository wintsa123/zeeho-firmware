// 功能：功能未能确认；可见对 printk、odm_fill_h2c_cmd 的调用。
// 名称：phydm_clm_h2c
// 地址：0xe3cc4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_h2c(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined2 local_17;
  uint local_15;
  undefined1 local_11;

  local_17 = 0;
  local_15 = 0;
  local_11 = 0;
  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s] ======>\n",&_LC3,&_LC3,"phydm_clm_h2c"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] obs_time_index=%d *4 us\n",&_LC3,&_LC3,param_2);
  }
  if (param_2 >> 0xf == 0) {
    uVar2 = 0xe;
    do {
      uVar1 = 0x10 - uVar2 & 0xff;
      if ((param_2 >> (uVar2 & 0xff) & 1) != 0) goto LAB_000e3dae;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffffffff);
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
LAB_000e3dae:
    uVar1 = 0x10 - uVar1 & 0xff;
  }
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffff80;
  }
  uVar1 = uVar1 | uVar2 & 0xff;
  local_17 = CONCAT11(10,(char)uVar1);
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] PHYDM h2c[0x4d]=0x%x %x %x %x %x %x %x\n",&_LC3,&_LC3,local_11,
           local_15 >> 0x18,local_15 >> 0x10 & 0xff,local_15 >> 8 & 0xff,local_15 & 0xff,10,uVar1);
  }
  odm_fill_h2c_cmd(param_1,0x4d,7,&local_17);
  return;
}
