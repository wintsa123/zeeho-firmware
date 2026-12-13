// 功能：功能未能确认；可见对 printk、odm_get_bb_reg 的调用。
// 名称：phydm_mu_rsoml_init
// 地址：0xdfd76
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mu_rsoml_init(int param_1)

{
  byte bVar1;
  undefined1 uVar2;

  if (((*(uint *)(param_1 + 0x28) & 0x800000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [MU RSOML] %s\n",&_LC0,&_LC0,"phydm_mu_rsoml_init");
  }
  bVar1 = odm_get_bb_reg(param_1,0x820,0xffffffff);
  *(byte *)(param_1 + 0x277a) = bVar1 >> 4;
  *(byte *)(param_1 + 0x2779) = bVar1 & 0xf;
  uVar2 = odm_get_bb_reg(param_1,0x824,0xf0000);
  *(undefined1 *)(param_1 + 0x277b) = uVar2;
  *(undefined1 *)(param_1 + 0x2748) = 1;
  *(undefined1 *)(param_1 + 0x2749) = 0x1e;
  *(undefined4 *)(param_1 + 0x274c) = 0;
  *(undefined1 *)(param_1 + 0x2778) = 0;
  *(undefined1 *)(param_1 + 0x277c) = 0;
  if (((*(uint *)(param_1 + 0x28) & 0x800000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [MU RSOML] %s tx1ss=%d, tx2ss=%d, rx=%d\n",&_LC0,&_LC0,
           "phydm_mu_rsoml_init",*(undefined1 *)(param_1 + 0x2779),*(undefined1 *)(param_1 + 0x277a)
           ,uVar2);
  }
  phydm_mu_rsoml_reset(param_1);
  return;
}
