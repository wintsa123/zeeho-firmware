// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_fwoffload_ability_clear
// 地址：0xd3074
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fwoffload_ability_clear(int param_1,int param_2)

{
  if (param_2 == 2) {
    *(ushort *)(param_1 + 0xaa) = *(ushort *)(param_1 + 0xaa) & 0xfffd;
  }
  else if (param_2 == 4) {
    *(ushort *)(param_1 + 0xaa) = *(ushort *)(param_1 + 0xaa) & 0xfffb;
  }
  else if (param_2 == 1) {
    if ((*(uint *)(param_1 + 0x50) & 0x420a0) != 0) {
      *(ushort *)(param_1 + 0xaa) = *(ushort *)(param_1 + 0xaa) & 0xfffe;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x28) & 0x20000000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] fwofflad, wrong init type!!\n",&_LC0,&_LC0);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] fw_offload_ability = %x\n",&_LC0,&_LC0,*(undefined2 *)(param_1 + 0xaa))
    ;
  }
  return;
}
