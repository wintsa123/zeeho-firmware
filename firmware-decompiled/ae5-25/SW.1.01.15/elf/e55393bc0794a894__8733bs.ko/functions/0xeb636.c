// 功能：功能未能确认；可见对 printk、phydm_set_bb_dbg_port 的调用。
// 名称：phydm_dbg_port_dump_jgr3
// 地址：0xeb636
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dbg_port_dump_jgr3
               (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
    uVar5 = *param_2;
    uVar3 = *param_4;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %-17s = %s\n",&_LC17,&_LC17,"DbgPort index","Value");
    }
    iVar4 = 0;
    do {
      iVar2 = phydm_set_bb_dbg_port(param_1,3,iVar4);
      if (iVar2 != 0) {
        uVar1 = phydm_get_bb_dbg_port_val(param_1);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: 0x%-15x = 0x%x\n",&_LC17,&_LC17,iVar4,uVar1);
        }
        phydm_release_bb_dbg_port(param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x1000);
    *param_2 = uVar5;
    *param_4 = uVar3;
  }
  return;
}
