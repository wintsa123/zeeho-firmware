// 功能：实现 phydm_set_csi_mask_jgr3：设置、写入或发送数据；调用 odm_read_1byte、odm_read_4byte、printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] Pre Mask tone idx[%d]: Reg0x…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_csi_mask_jgr3
// 地址：0xecde6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_csi_mask_jgr3(int param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  bVar1 = **(byte **)(param_1 + 0x111c);
  uVar2 = odm_read_1byte(param_1,0x9b0);
  if ((uVar2 & 0xf) >> 2 == 2) {
    uVar2 = 0x80;
  }
  else {
    uVar2 = 0x40;
  }
  if (param_3 == 1) {
    uVar4 = uVar2 - 1;
    uVar2 = param_2;
    if (uVar4 <= param_2) {
      uVar2 = uVar4;
    }
  }
  else if (param_2 < uVar2) {
    uVar2 = uVar2 * 2 - param_2;
  }
  uVar4 = uVar2 >> 1;
  uVar3 = odm_read_4byte(param_1,0x1d94);
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Pre Mask tone idx[%d]: Reg0x1d94 = ((0x%x))\n",&_LC6,&_LC6,uVar2,uVar3)
    ;
  }
  odm_set_bb_reg(param_1,0x1ee8,3);
  odm_set_bb_reg(param_1,0x1d94,0xc0000000,1);
  if ((bVar1 < 0xf) && ((*(uint *)(param_1 + 0x50) & 0x200c000) != 0)) {
    if ((uVar2 & 1) == 0) {
      if (param_3 == 1) {
        odm_set_bb_reg(param_1,0x1d94,0xff0000,uVar4);
        odm_set_bb_reg(param_1,0x1d94,0xff,(param_4 & 7) << 4 | param_4 & 7 | 0x88);
        uVar3 = odm_read_4byte(param_1,0x1d94);
        if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] New Mask tone 1 & 2 idx[%d]: Reg0x1d94 = ((0x%x))\n",&_LC6,&_LC6,
                 uVar2,uVar3);
        }
      }
      else {
        odm_set_bb_reg(param_1,0x1d94,0xff0000,uVar4);
        odm_set_bb_reg(param_1,0x1d94,0xff,param_4 & 7 | 8);
        uVar3 = odm_read_4byte(param_1,0x1d94);
        if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] New Mask tone 1 idx[%d]: Reg0x1d94 = ((0x%x))\n",&_LC6,&_LC6,
                 uVar2,uVar3);
        }
        odm_set_bb_reg(param_1,0x1d94,0xff0000,(uVar2 - 1 & 0x1ff) >> 1);
        odm_set_bb_reg(param_1,0x1d94,0xff,(param_4 & 7) << 4 | 0x80);
        uVar3 = odm_read_4byte(param_1,0x1d94);
        if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] New Mask tone 2 idx[%d]: Reg0x1d94 = ((0x%x))\n",&_LC6,&_LC6,
                 uVar2,uVar3);
        }
      }
    }
    else if (param_3 == 1) {
      odm_set_bb_reg(param_1,0x1d94,0xff0000,uVar4);
      odm_set_bb_reg(param_1,0x1d94,0xff,(param_4 & 7) << 4 | 0x80);
      uVar3 = odm_read_4byte(param_1,0x1d94);
      if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] New Mask tone 1 idx[%d]: Reg0x1d94 = ((0x%x))\n",&_LC6,&_LC6,uVar2,
               uVar3);
      }
      odm_set_bb_reg(param_1,0x1d94,0xff0000,uVar2 + 1 >> 1);
      odm_set_bb_reg(param_1,0x1d94,0xff,param_4 & 7 | 8);
      uVar3 = odm_read_4byte(param_1,0x1d94);
      if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] New Mask tone 2 idx[%d]: Reg0x1d94 = ((0x%x))\n",&_LC6,&_LC6,uVar2,
               uVar3);
      }
    }
    else {
      odm_set_bb_reg(param_1,0x1d94,0xff0000,uVar4);
      odm_set_bb_reg(param_1,0x1d94,0xff,(param_4 & 7) << 4 | param_4 & 7 | 0x88);
      uVar3 = odm_read_4byte(param_1,0x1d94);
      if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] New Mask tone 1 & 2 idx[%d]: Reg0x1d94 = ((0x%x))\n",&_LC6,&_LC6,
               uVar2,uVar3);
      }
    }
  }
  else {
    odm_set_bb_reg(param_1,0x1d94,0xff0000,uVar4);
    if ((uVar2 & 1) == 0) {
      uVar4 = param_4 & 7 | 8;
    }
    else {
      uVar4 = (param_4 & 7) << 4 | 0x80;
    }
    odm_set_bb_reg(param_1,0x1d94,0xff,uVar4);
    uVar3 = odm_read_4byte(param_1,0x1d94);
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] New Mask tone idx[%d]: Reg0x1d94 = ((0x%x))\n",&_LC6,&_LC6,uVar2,
             uVar3);
    }
  }
  odm_set_bb_reg(param_1,0x1ee8,3,0);
  return;
}
