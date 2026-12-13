// 功能：功能未能确认；可见对 odm_set_bb_reg 的调用。
// 名称：phydm_radar_detect_reset
// 地址：0xda50c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_radar_detect_reset(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x1348000) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x2004000) == 0) {
      odm_set_bb_reg(param_1,0x924,0x8000,0);
      odm_set_bb_reg(param_1,0x924,0x8000,1);
    }
    else if (*(char *)(param_1 + 0x15c0) == '\0') {
      odm_set_bb_reg(param_1,0xa40,0x8000,0);
      odm_set_bb_reg(param_1,0xa40,0x8000,1);
    }
    else {
      odm_set_bb_reg(param_1,0xa6c,1,0);
      odm_set_bb_reg(param_1,0xa6c,1);
    }
  }
  else {
    odm_set_bb_reg(param_1,0xa40,0x8000,0);
    odm_set_bb_reg(param_1,0xa40,0x8000,1);
  }
  return;
}
