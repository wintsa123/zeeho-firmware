// 功能：实现 phydm_radar_detect：处理相关业务逻辑；调用 odm_get_bb_reg、odm_set_bb_reg、phydm_dfs_dynamic_setting、phydm_radar_detect_dm_check、phydm_radar_detect_reset，使用字符串 "%s%sRTW: [PHYDM] Radar is detected in DFS dbg…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_radar_detect
// 地址：0xde58c
// 组件：8733bs.ko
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
    *(undefined1 *)(param_1 + 0x169d) = uVar1;
    uVar1 = odm_get_bb_reg(param_1,0x91c,0xff);
    *(undefined1 *)(param_1 + 0x169f) = uVar1;
  }
  else {
    uVar1 = odm_get_bb_reg(param_1,0x1d70,0x7f);
    *(undefined1 *)(param_1 + 0x169d) = uVar1;
    uVar1 = odm_get_bb_reg(param_1,0xa40,0x7f00);
    *(undefined1 *)(param_1 + 0x169f) = uVar1;
  }
  if ((uint)*(byte *)(param_1 + 0x169e) != (uint)*(byte *)(param_1 + 0x169d)) {
    uVar4 = (uint)*(byte *)(param_1 + 0x16b2) +
            (int)((uint)*(byte *)(param_1 + 0x169f) - (uint)*(byte *)(param_1 + 0x169d)) / 2 & 0xff;
    if (uVar4 < *(byte *)(param_1 + 0x16b0)) {
      uVar4 = (uint)*(byte *)(param_1 + 0x16b0);
    }
    uVar1 = (undefined1)uVar4;
    if (0x1e < uVar4) {
      uVar1 = 0x1f;
    }
    *(undefined1 *)(param_1 + 0x16b1) = uVar1;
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
  *(undefined1 *)(param_1 + 0x169e) = *(undefined1 *)(param_1 + 0x169d);
  phydm_dfs_dynamic_setting(param_1);
  uVar4 = phydm_radar_detect_dm_check(param_1);
  if ((uVar4 != 0) && (phydm_radar_detect_reset(param_1), *(char *)(param_1 + 0x16cf) != '\0')) {
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      uVar4 = 0;
    }
    else {
      if (rtw_drv_log_level < 4) {
        return (uint)*(byte *)(param_1 + 0x16d0);
      }
      printk("%s%sRTW: [PHYDM] Radar is detected in DFS dbg mode!!!!!!!!!!!\n",&_LC1,&_LC1);
      uVar4 = 0;
    }
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x16d0);
  if (((uVar5 != 0) && (uVar4 = uVar5, (*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Radar is detected in DFS SW trigger mode.\n",&_LC1,&_LC1);
  }
  return uVar4;
}
