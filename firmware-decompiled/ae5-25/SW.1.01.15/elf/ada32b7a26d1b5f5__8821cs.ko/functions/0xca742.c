// 功能：功能未能确认；可见对 odm_get_bb_reg、phydm_bb_dbg_port_clock_en 的调用。
// 名称：phydm_get_bb_dbg_port_idx
// 地址：0xca742
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_bb_dbg_port_idx(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      uVar2 = 0xffffffff;
      uVar1 = 0x908;
    }
    else {
      uVar2 = 0xfff00;
      uVar1 = 0x1c3c;
    }
    odm_get_bb_reg(param_1,uVar1,uVar2);
  }
  else {
    phydm_bb_dbg_port_clock_en(param_1,1);
    odm_get_bb_reg(param_1,0x8fc,0xffffffff);
  }
  return;
}
