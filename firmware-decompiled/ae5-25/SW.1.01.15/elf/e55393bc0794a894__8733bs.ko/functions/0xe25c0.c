// 功能：功能未能确认；可见对 odm_get_bb_reg、printk 的调用。
// 名称：phydm_nhm_check_rdy
// 地址：0xe25c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_nhm_check_rdy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 0x820e6) == 0) {
    if ((uVar2 & 0x334c000) == 0) {
      if ((uVar2 & 0xc10000) == 0) {
        iVar3 = 0x11;
      }
      else {
        iVar3 = 0x19;
      }
      uVar1 = 0x8b4;
    }
    else {
      iVar3 = 0x10;
      uVar1 = 0x2d4c;
    }
  }
  else {
    iVar3 = 0x10;
    uVar1 = 0xfb4;
  }
  iVar3 = odm_get_bb_reg(param_1,uVar1,1 << iVar3,iVar3,param_4);
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] NHM rdy=%d\n",&_LC3,&_LC3,iVar3 != 0);
  }
  return iVar3 != 0;
}
