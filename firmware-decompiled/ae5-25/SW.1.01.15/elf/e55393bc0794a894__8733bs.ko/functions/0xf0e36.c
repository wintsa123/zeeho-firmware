// 功能：功能未能确认；可见对 odm_set_bb_reg 的调用。
// 名称：halrf_set_tssi_enable
// 地址：0xf0e36
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_set_tssi_enable(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x3318) = 0;
    odm_set_bb_reg(param_1,0x1e7c,0x40000000,0,param_4);
  }
  else {
    *(undefined1 *)(param_1 + 0x3318) = 4;
    odm_set_bb_reg(param_1,0x1e7c,0x40000000,1,param_4);
  }
  return;
}
