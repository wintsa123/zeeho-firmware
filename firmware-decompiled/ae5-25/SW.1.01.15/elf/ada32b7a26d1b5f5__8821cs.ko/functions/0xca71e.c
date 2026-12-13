// 功能：功能未能确认；可见对 odm_set_bb_reg 的调用。
// 名称：phydm_bb_dbg_port_clock_en
// 地址：0xca71e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_bb_dbg_port_clock_en(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x50) & 0x820a0) != 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 7;
    }
    odm_set_bb_reg(param_1,0x198c,7,uVar1,param_4);
  }
  return;
}
