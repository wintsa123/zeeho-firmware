// 功能：功能未能确认；可见对 odm_set_mac_reg 的调用。
// 名称：phydm_la_set_trig_src
// 地址：0xe0d18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_set_trig_src(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x50) == 0x20000) {
    uVar1 = 0x7f0;
  }
  else {
    uVar1 = 0x7c0;
  }
  odm_set_mac_reg(param_1,uVar1,8,param_2 == 1,param_4);
  return;
}
