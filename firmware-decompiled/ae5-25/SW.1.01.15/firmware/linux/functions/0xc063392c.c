// 功能：默认 FDB 删除回调：按目的 MAC 类型调用 dev_uc_del 或 dev_mc_del 从设备地址列表移除地址。
// 名称：ndo_dflt_fdb_del
// 地址：0xc063392c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ndo_dflt_fdb_del(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;

  if (-1 < (int)((uint)*(ushort *)(param_1 + 8) << 0x18)) {
    printk(&DAT_c0784c70,param_3);
    return 0xffffffea;
  }
  if (*param_4 << 0x1f < 0) {
    if ((*(ushort *)(param_4 + 1) & 0xf0ff) != 0 || *param_4 != 0xc28001) {
      uVar1 = dev_mc_del();
      return uVar1;
    }
  }
  uVar1 = dev_uc_del();
  return uVar1;
}
