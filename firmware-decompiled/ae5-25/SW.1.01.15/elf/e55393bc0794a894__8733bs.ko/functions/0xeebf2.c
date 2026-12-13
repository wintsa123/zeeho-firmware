// 功能：功能未能确认；可见对 odm_get_bb_reg、odm_set_bb_reg 的调用。
// 名称：phydm_set_tmac_tx_jgr3
// 地址：0xeebf2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_tmac_tx_jgr3(int param_1)

{
  int iVar1;

  iVar1 = odm_get_bb_reg(param_1,0x1d08,1);
  if (iVar1 != 0) {
    odm_set_bb_reg(param_1,0x1d08,1,0);
  }
  if (((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) &&
     (iVar1 = odm_get_bb_reg(param_1,0x1a84,0x80000000), iVar1 == 0)) {
    odm_set_bb_reg(param_1,0x1a84,0x80000000,1);
  }
  return;
}
