// 功能：实现 phydm_csi_mask_enable：初始化、分配或创建对象并建立所需关联；调用 odm_set_bb_reg、printk，使用字符串 "%s%sRTW: [PHYDM] Enable CSI Mask: Reg 0x874[…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_csi_mask_enable
// 地址：0xe8f26
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_csi_mask_enable(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;

  bVar1 = param_2 == 1;
  if ((*(uint *)(param_1 + 0x50) & 0xc31f19) == 0) {
    if ((((*(uint *)(param_1 + 0x50) & 0x820e6) != 0) &&
        (odm_set_bb_reg(param_1,0x874,1,bVar1,param_4),
        (*(uint *)(param_1 + 0x28) & 0x80000000) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Enable CSI Mask:  Reg 0x874[0] = ((0x%x))\n",&_LC6,&_LC6,bVar1);
    }
  }
  else {
    odm_set_bb_reg(param_1,0xd2c,0x10000000,bVar1,param_4);
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Enable CSI Mask:  Reg 0xD2C[28] = ((0x%x))\n",&_LC6,&_LC6,bVar1);
    }
  }
  return;
}
