// 功能：将调用转交给 odm_set_bb_reg。
// 名称：phydm_txbf_avoid_hang
// 地址：0xe01f2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_txbf_avoid_hang
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_set_bb_reg(param_1,0x1e6c,0x100000,1,param_4);
  return;
}
