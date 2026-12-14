// 功能：实现 phydm_set_csi_mask：设置、写入或发送数据；调用 odm_read_1byte、printk、odm_write_1byte，使用字符串 "%s%sRTW: [PHYDM] Pre Mask tone idx[%d]: Reg0…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_csi_mask
// 地址：0xec596
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_csi_mask(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (4 < param_2 % 10) {
    param_2 = param_2 + 10;
  }
  param_2 = param_2 / 10;
  if ((*(uint *)(param_1 + 0x50) & 0xc31f19) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
      uVar4 = 0x40;
      iVar2 = 0;
      iVar3 = 0;
    }
    else {
      iVar2 = 0x890;
      iVar3 = 0x880;
      uVar4 = 0x80;
    }
  }
  else {
    iVar2 = 0xd48;
    iVar3 = 0xd40;
    uVar4 = 0x40;
  }
  if (param_3 == 1) {
    if (uVar4 - 1 <= param_2) {
      param_2 = uVar4 - 1;
    }
    iVar2 = iVar3 + (param_2 >> 3);
    uVar4 = 0;
  }
  else {
    if (param_2 < uVar4) {
      param_2 = uVar4 - param_2;
    }
    else {
      param_2 = 0;
    }
    iVar2 = ((param_2 & 0x7ff) >> 3) + iVar2;
  }
  uVar1 = odm_read_1byte(param_1,iVar2);
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Pre Mask tone idx[%d]:  Reg0x%x = ((0x%x))\n",&_LC6,&_LC6,
           param_2 + uVar4,iVar2,uVar1);
  }
  uVar1 = (uVar1 | 1 << (param_2 & 7)) & 0xff;
  odm_write_1byte(param_1,iVar2,uVar1);
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] New Mask tone idx[%d]:  Reg0x%x = ((0x%x))\n",&_LC6,&_LC6,
           param_2 + uVar4,iVar2,uVar1);
  }
  return;
}
