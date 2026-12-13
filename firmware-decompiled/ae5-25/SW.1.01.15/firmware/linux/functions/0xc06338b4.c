// 功能：功能未能确认；可见对 printk、dev_mc_add_excl 的调用。
// 名称：ndo_dflt_fdb_add
// 地址：0xc06338b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ndo_dflt_fdb_add(int param_1,undefined4 param_2,int param_3,int *param_4,short param_5,
                    ushort param_6)

{
  int iVar1;

  iVar1 = param_3;
  if ((*(ushort *)(param_1 + 8) != 0) &&
     (iVar1 = (uint)*(ushort *)(param_1 + 8) << 0x18, -1 < iVar1)) {
    printk(&DAT_c0784c70,param_3,iVar1,param_5,param_4);
    return -0x16;
  }
  if (param_5 != 0) {
    printk(&DAT_c0784c9c,param_3,iVar1,param_5,param_4);
    return -0x16;
  }
  if (*param_4 << 0x1f < 0) {
    if ((*(ushort *)(param_4 + 1) & 0xf0ff) != 0 || *param_4 != 0xc28001) {
      iVar1 = dev_mc_add_excl();
      goto LAB_c06338ec;
    }
  }
  iVar1 = dev_uc_add_excl();
LAB_c06338ec:
  if (iVar1 != -0x11) {
    return iVar1;
  }
  iVar1 = -0x11;
  if ((param_6 & 0x200) == 0) {
    iVar1 = 0;
  }
  return iVar1;
}
