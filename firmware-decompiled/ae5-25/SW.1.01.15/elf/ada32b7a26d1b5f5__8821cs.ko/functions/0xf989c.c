// 功能：功能未能确认；可见对 odm_set_bb_reg、odm_get_bb_reg 的调用。
// 名称：config_phydm_switch_rf_set_8821c
// 地址：0xf989c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void config_phydm_switch_rf_set_8821c(int param_1,undefined4 param_2)

{
  uint uVar1;

  odm_set_bb_reg(param_1,0x1080,0x10000,1);
  odm_set_bb_reg(param_1,0,0x4000000,1);
  uVar1 = odm_get_bb_reg(param_1,0xcb8,0xffffffff);
  switch(param_2) {
  case 0:
    *(undefined1 *)(param_1 + 0x210) = 0;
    uVar1 = uVar1 & 0xff0bffff | 0x10000;
    odm_set_bb_reg(param_1,0xa84,0xff0000,0xe);
    odm_set_bb_reg(param_1,0xa80,0xffff,0xfc84);
    if (**(char **)(param_1 + 0x120) != '\0') {
      odm_set_bb_reg(param_1,0xaa8,0x1f0000,0x14);
      odm_config_bb_with_header_file(param_1,6);
      odm_set_bb_reg(param_1,0xc50,0x7f,0x22);
      odm_set_bb_reg(param_1,0xc50,0x7f,0x20);
    }
    break;
  case 1:
    *(undefined1 *)(param_1 + 0x210) = 1;
    uVar1 = uVar1 & 0xff7affff | 0x700000;
    odm_set_bb_reg(param_1,0xa84,0xff0000,0x12);
    odm_set_bb_reg(param_1,0xa80,0xffff,0x7532);
    if (**(char **)(param_1 + 0x120) != '\0') {
      odm_set_bb_reg(param_1,0xaa8,0x1f0000,0x13);
      odm_config_bb_with_header_file(param_1,6);
      odm_set_bb_reg(param_1,0xc50,0x7f,0x22);
      odm_set_bb_reg(param_1,0xc50,0x7f,0x20);
    }
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x210) = 2;
    uVar1 = uVar1 & 0xffdaffff | 0xd00000;
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x210) = 3;
  }
  odm_set_bb_reg(param_1,0xcb8,0xffffffff,uVar1);
  return;
}
