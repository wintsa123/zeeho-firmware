// 功能：功能未能确认；可见对 odm_set_bb_reg 的调用。
// 名称：phydm_bb_dbg_port_header_sel
// 地址：0xc677c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_bb_dbg_port_header_sel
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) != 0) {
    odm_set_bb_reg(param_1,0x8f8,0x3c00000,param_2,param_4);
  }
  return;
}
