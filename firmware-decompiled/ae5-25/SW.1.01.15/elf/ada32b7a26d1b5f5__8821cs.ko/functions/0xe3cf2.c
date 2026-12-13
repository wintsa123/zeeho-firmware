// 功能：功能未能确认；可见对 printk、odm_set_bb_reg 的调用。
// 名称：phydm_clm_trigger
// 地址：0xe3cf2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_clm_trigger(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = 0x994;
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
    uVar1 = 0x890;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC1,&_LC1,"phydm_clm_trigger",param_4);
  }
  odm_set_bb_reg(param_1,uVar1,1,0);
  odm_set_bb_reg(param_1,uVar1,1);
  *(undefined4 *)(param_1 + 0x3ee4) = *(undefined4 *)(param_1 + 0x8c);
  *(char *)(param_1 + 0x3f68) = *(char *)(param_1 + 0x3f68) + '\x01';
  *(undefined1 *)(param_1 + 0x3f52) = 1;
  return;
}
