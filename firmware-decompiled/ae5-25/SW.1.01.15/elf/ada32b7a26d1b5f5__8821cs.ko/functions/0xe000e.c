// 功能：实现 phydm_radar_detect：处理相关业务逻辑；调用 odm_get_bb_reg、odm_set_bb_reg、phydm_dfs_dynamic_setting、phydm_dfs_histogram_radar_distinguish、phydm_radar_detect_dm_check，使用字符串 "%s%sRTW: [PHYDM] Radar is detected in DFS dbg…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_radar_detect
// 地址：0xe000e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_radar_detect(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    uVar1 = odm_get_bb_reg(param_1,0xc50,0x7f);
    *(undefined1 *)(param_1 + 0x475) = uVar1;
    uVar1 = odm_get_bb_reg(param_1,0x91c,0xff);
    *(undefined1 *)(param_1 + 0x477) = uVar1;
  }
  else {
    uVar1 = odm_get_bb_reg(param_1,0x1d70,0x7f);
    *(undefined1 *)(param_1 + 0x475) = uVar1;
    uVar1 = odm_get_bb_reg(param_1,0xa40,0x7f00);
    *(undefined1 *)(param_1 + 0x477) = uVar1;
  }
  if ((uint)*(byte *)(param_1 + 0x476) != (uint)*(byte *)(param_1 + 0x475)) {
    uVar4 = (uint)*(byte *)(param_1 + 0x48a) +
            (int)((uint)*(byte *)(param_1 + 0x477) - (uint)*(byte *)(param_1 + 0x475)) / 2 & 0xff;
    if (uVar4 < *(byte *)(param_1 + 0x488)) {
      uVar4 = (uint)*(byte *)(param_1 + 0x488);
    }
    uVar1 = (undefined1)uVar4;
    if (0x1e < uVar4) {
      uVar1 = 0x1f;
    }
    *(undefined1 *)(param_1 + 0x489) = uVar1;
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      uVar3 = 0x1f00;
      uVar2 = 0x918;
    }
    else {
      uVar3 = 0xf0;
      uVar2 = 0xa50;
    }
    odm_set_bb_reg(param_1,uVar2,uVar3);
  }
  *(undefined1 *)(param_1 + 0x476) = *(undefined1 *)(param_1 + 0x475);
  phydm_dfs_dynamic_setting(param_1);
  if ((*(uint *)(param_1 + 0x50) & 0x20a0) != 0) {
    phydm_dfs_histogram_radar_distinguish(param_1);
  }
  uVar4 = phydm_radar_detect_dm_check(param_1);
  if ((uVar4 != 0) && (phydm_radar_detect_reset(param_1), *(char *)(param_1 + 0x4a7) != '\0')) {
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      uVar4 = 0;
    }
    else {
      if (rtw_drv_log_level < 4) {
        return (uint)*(byte *)(param_1 + 0x4a8);
      }
      printk("%s%sRTW: [PHYDM] Radar is detected in DFS dbg mode!!!!!!!!!!!\n",&_LC0,&_LC0);
      uVar4 = 0;
    }
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x4a8);
  if (((uVar5 != 0) && (uVar4 = uVar5, (*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Radar is detected in DFS SW trigger mode.\n",&_LC0,&_LC0);
  }
  return uVar4;
}
