// 功能：实现 phydm_la_clk_en：处理相关业务逻辑；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_clk_en
// 地址：0xe1034
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_clk_en(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(uint *)(param_1 + 0x50) & 0x82000) == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x50) != 0x2000) || (*(char *)(param_1 + 0x60) != '\0')) {
    odm_set_bb_reg(param_1,0x95c,0x800000,param_2,param_4);
  }
  return;
}
