// 功能：实现 _halrf_tssi_set_powerlevel_8733b：设置、写入或发送数据；调用 printk、_halrf_tssi_rate_to_driver_rate_8733b、phydm_get_tx_power_mdbm、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，根据条件分支处理，包含循环遍历。
// 名称：_halrf_tssi_set_powerlevel_8733b
// 地址：0x105f44
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_tssi_set_powerlevel_8733b(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte local_3c [4];
  char local_38;
  char local_29;

  bVar2 = **(byte **)(param_1 + 0x111c);
  uVar1 = **(undefined1 **)(param_1 + 0x1118);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"_halrf_tssi_set_powerlevel_8733b");
  }
  if (bVar2 < 0xf || param_3 != 1) {
    pbVar8 = local_3c;
    uVar6 = 0;
    pbVar7 = pbVar8;
    do {
      uVar3 = _halrf_tssi_rate_to_driver_rate_8733b(param_1,uVar6 & 0xff);
      iVar4 = phydm_get_tx_power_mdbm(param_1,param_3,uVar3,uVar1,bVar2);
      uVar5 = ((iVar4 + -0x640) * 4) / 100 + (int)(short)(param_2 / 0x19);
      if ((int)uVar5 < -0x80) {
        uVar5 = 0xffffff80;
      }
      if (0x7e < (int)uVar5) {
        uVar5 = 0x7f;
      }
      if ((uVar5 & 0x100) != 0) {
        uVar5 = uVar5 | 0xffffff80;
      }
      *pbVar7 = (byte)uVar5;
      uVar6 = uVar6 + 1;
      pbVar7 = pbVar7 + 1;
    } while (uVar6 != 0x14);
    if ((param_2 == 0) || (local_38 < '\x19' && ((char)local_3c[0] < '\x19' && -0x1d < local_29))) {
      iVar4 = 0x3a00;
      do {
        odm_set_bb_reg(param_1,iVar4,0xffffffff,
                       (uint)pbVar8[2] << 0x10 | (uint)pbVar8[1] << 8 | (uint)*pbVar8 |
                       (uint)pbVar8[3] << 0x18);
        pbVar8 = pbVar8 + 4;
        iVar4 = iVar4 + 4;
      } while (iVar4 != 0x3a14);
    }
    else if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [TSSI] Out of range\n",&_LC2,&_LC2);
    }
  }
  return;
}
