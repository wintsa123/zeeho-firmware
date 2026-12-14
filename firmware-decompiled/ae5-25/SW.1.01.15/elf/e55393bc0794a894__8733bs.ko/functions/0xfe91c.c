// 功能：实现 config_phydm_read_txagc_8733b：查询、读取或获取所需数据；调用 printk、path、config_phydm_read_txagc_diff_8733b、odm_get_bb_reg，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，并访问全局量 LAB_000fea8e，根据条件分支处理。
// 名称：config_phydm_read_txagc_8733b
// 地址：0xfe91c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint config_phydm_read_txagc_8733b(int param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    bVar5 = 0x12 < param_3;
    bVar4 = param_3 == 0x13;
    if (param_3 < 0x14) {
      bVar5 = param_2 != 0;
      bVar4 = param_2 == 1;
    }
    if (bVar5 && !bVar4) {
      return 0xff;
    }
  }
  else if (rtw_drv_log_level < 4) {
    bVar5 = 0x12 < param_3;
    bVar4 = param_3 == 0x13;
    if (param_3 < 0x14) {
      bVar5 = param_2 != 0;
      bVar4 = param_2 == 1;
    }
    if (bVar5 && !bVar4) {
      return 0xff;
    }
  }
  else {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_read_txagc_8733b");
    if ((1 < param_2) || (0x13 < param_3)) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return 0xff;
      }
      if (rtw_drv_log_level < 4) {
        return 0xff;
      }
      printk("%s%sRTW: [PHYDM] Unsupported path (%d)\n",&_LC5,&_LC5,param_2);
      return 0xff;
    }
  }
  iVar2 = config_phydm_read_txagc_diff_8733b(param_1,param_3);
  if (param_4 == 0xb) {
    if (param_2 == 0) {
      bVar1 = odm_get_bb_reg(param_1,0x4308,0x7f);
      uVar3 = (uint)bVar1;
    }
    else {
      bVar1 = odm_get_bb_reg(param_1,0x4308,0x7f0000);
      uVar3 = (uint)bVar1;
    }
  }
  else if (param_4 == 0xc) {
    if (param_2 == 0) {
      bVar1 = odm_get_bb_reg(param_1,0x4308,0x7f00);
      uVar3 = (uint)bVar1;
    }
    else {
      bVar1 = odm_get_bb_reg(param_1,0x4308,0x7f000000);
      uVar3 = (uint)bVar1;
    }
  }
  else {
    uVar3 = 0;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    if ((int)(iVar2 + uVar3) < 0) {
      return 0;
    }
  }
  else if (rtw_drv_log_level < 4) {
    if ((int)(iVar2 + uVar3) < 0) {
      return 0;
    }
  }
  else {
    printk("%s%sRTW: [PHYDM] diff=%d ref=%d\n",&_LC5,&_LC5,iVar2,uVar3);
    if ((int)(iVar2 + uVar3) < 0) {
      uVar3 = 0;
      goto LAB_000fea8e;
    }
  }
  uVar3 = uVar3 + iVar2 & 0xff;
LAB_000fea8e:
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] path-%d rate index 0x%x = 0x%x\n",&_LC5,&_LC5,param_2,param_3,uVar3);
  }
  return uVar3;
}
