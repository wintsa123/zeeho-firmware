// 功能：实现 phydm_user_position_for_sniffer：处理相关业务逻辑；调用 odm_set_bb_reg。
// 名称：phydm_user_position_for_sniffer
// 地址：0xed8f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_user_position_for_sniffer
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_set_bb_reg(param_1,0xa68,0x20000,1,param_4);
  odm_set_bb_reg(param_1,0xa68,0x10000,1);
  odm_set_bb_reg(param_1,0xa68,0xc0000,param_2);
  return;
}
