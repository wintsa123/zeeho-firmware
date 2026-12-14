// 功能：实现 phydm_rxdfirpar_by_bw_8821c：处理相关业务逻辑；调用 odm_set_bb_reg，根据条件分支处理。
// 名称：phydm_rxdfirpar_by_bw_8821c
// 地址：0xf8364
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rxdfirpar_by_bw_8821c(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    odm_set_bb_reg(param_1,0x948,0x30000000,2);
    odm_set_bb_reg(param_1,0x94c,0x30000000,2);
    odm_set_bb_reg(param_1,0xc20,0x80000000,0);
    odm_set_bb_reg(param_1,0x8f0,0x80000000,0);
  }
  else if (param_2 == 2) {
    odm_set_bb_reg(param_1,0x948,0x30000000,2);
    odm_set_bb_reg(param_1,0x94c,0x30000000,1);
    odm_set_bb_reg(param_1,0xc20,0x80000000,0);
    odm_set_bb_reg(param_1,0x8f0,0x80000000,1);
  }
  else {
    odm_set_bb_reg(param_1,0x948,0x30000000,2);
    odm_set_bb_reg(param_1,0x94c,0x30000000,2);
    odm_set_bb_reg(param_1,0xc20,0x80000000,1);
    odm_set_bb_reg(param_1,0x8f0,0x80000000,0);
  }
  return;
}
