// 功能：实现 phydm_i_only_setting_8733b：处理相关业务逻辑；调用 odm_set_bb_reg、odm_get_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_i_only_setting_8733b
// 地址：0x100094
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_i_only_setting_8733b(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    if (param_3 == 0) {
      if (**(char **)(param_1 + 0x1118) == '\x01') {
        odm_set_bb_reg(param_1,0x1800,0xfff00,0x333,param_4);
        odm_set_bb_reg(param_1,0x898,0x40000000,0);
        odm_set_bb_reg(param_1,0x1c68,0xc000,0);
        odm_set_bb_reg(param_1,0x9b0,0xffffffff,*(undefined4 *)(param_1 + 0xdc));
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x700b8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x700b8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x705b8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x707b8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x708b8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x709b8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70ab8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70bb8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70cb8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70db8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70eb8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70fb8041);
        odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70fb8041);
      }
    }
    else {
      odm_set_bb_reg(param_1,0x1800,0xfff00,0x333,param_4);
      odm_set_bb_reg(param_1,0x1c68,0xc000,0);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x700b8001);
    }
  }
  else if (param_3 == 0) {
    if (**(char **)(param_1 + 0x1118) == '\x01') {
      uVar1 = odm_get_bb_reg(param_1,0x9b0,0xffffffff);
      *(undefined4 *)(param_1 + 0xdc) = uVar1;
      odm_set_bb_reg(param_1,0x1800,0xfff00,0x888,param_4);
      odm_set_bb_reg(param_1,0x898,0x40000000,1);
      odm_set_bb_reg(param_1,0x1c68,0xc000,1);
      odm_set_bb_reg(param_1,0x9b0,0xffffffff,0x2200);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70038041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70038041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70538041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70738041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70838041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70938041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70a38041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70b38041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70c38041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70d38041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70e38041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70f38041);
      odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70f38041);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x1800,0xfff00,0x833,param_4);
    odm_set_bb_reg(param_1,0x1c68,0xc000,2);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70038001);
  }
  return;
}
