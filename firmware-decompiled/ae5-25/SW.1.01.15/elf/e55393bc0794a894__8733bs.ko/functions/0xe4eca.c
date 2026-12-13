// 功能：功能未能确认；可见对 printk、odm_set_bb_reg 的调用。
// 名称：phydm_fahm_trigger
// 地址：0xe4eca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_fahm_trigger(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_fahm_trigger",param_4);
  }
  cVar1 = *(char *)(param_1 + 0x58);
  if (cVar1 == '\x01') {
    uVar2 = 0x994;
  }
  else if (cVar1 == '\x02') {
    uVar2 = 0x1e60;
  }
  else if (cVar1 == '\0') {
    uVar2 = 0x890;
  }
  else {
    uVar2 = 0;
  }
  odm_set_bb_reg(param_1,uVar2,4,0);
  odm_set_bb_reg(param_1,uVar2,4,1);
  *(undefined4 *)(param_1 + 0x6108) = *(undefined4 *)(param_1 + 0x8c);
  *(char *)(param_1 + 0x61c1) = *(char *)(param_1 + 0x61c1) + '\x01';
  *(undefined1 *)(param_1 + 0x6190) = 1;
  return;
}
