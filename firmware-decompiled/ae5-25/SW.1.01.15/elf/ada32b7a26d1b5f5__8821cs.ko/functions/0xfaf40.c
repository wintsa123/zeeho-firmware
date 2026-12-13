// 功能：读取 mix_mode_tx_agc_bbs_wing_offset_8821c。
// 名称：get_mix_mode_tx_agc_bbs_wing_offset_8821c
// 地址：0xfaf40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
get_mix_mode_tx_agc_bbs_wing_offset_8821c
          (int param_1,undefined4 param_2,int param_3,uint param_4,char param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  iVar8 = (int)param_5;
  cVar2 = *(char *)(param_1 + 0x36b9);
  if (((*(uint *)(param_1 + 0x718) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] Path_%d pRF->absolute_ofdm_swing_idx[rf_path]=%d, tx_power_index_offest_upper_bound=%d, tx_power_index_offest_lower_bound=%d\n"
           ,&_LC0,&_LC0,param_3,(int)*(char *)(param_1 + param_3 + 0x36bd),param_4,iVar8);
  }
  if (0xe < param_4) {
    param_4 = 0xf;
  }
  iVar4 = -0xf;
  if (-0xf < iVar8) {
    iVar4 = iVar8;
  }
  cVar1 = *(char *)(param_1 + param_3 + 0x36bd);
  iVar8 = (int)cVar1;
  if (iVar8 < 0) {
    if (iVar8 < iVar4) {
      cVar1 = cVar1 - (char)iVar4;
      *(char *)(param_1 + param_3 + 0x36c1) = cVar1;
      iVar8 = iVar4;
      if (-(int)cVar1 < (int)(uint)*(byte *)(param_1 + 0x36b9)) {
        uVar7 = (int)cVar1 + (uint)*(byte *)(param_1 + 0x36b9) & 0xff;
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = (uint)*(byte *)(param_1 + 0x36b9);
    }
  }
  else if ((int)param_4 < iVar8) {
    cVar3 = (char)param_4;
    *(char *)(param_1 + param_3 + 0x36c1) = cVar1 - cVar3;
    uVar5 = (uint)(byte)((cVar1 - cVar3) + *(char *)(param_1 + 0x36b9));
    uVar7 = (uint)(byte)(cVar2 + 10);
    iVar8 = (int)cVar3;
    if (uVar5 <= uVar7) {
      uVar7 = uVar5;
    }
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 0x36b9);
  }
  iVar6 = param_1 + 0x1268 + param_3;
  *(char *)(iVar6 + 0x2455) = (char)iVar8;
  *(char *)(iVar6 + 0x2443) = (char)uVar7;
  if (((*(uint *)(param_1 + 0x718) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] MixMode Offset Path_%d   pRF->absolute_ofdm_swing_idx[rf_path]=%d   pRF->bb_swing_idx_ofdm[rf_path]=%d   TxPwrIdxOffestUpper=%d   TxPwrIdxOffestLower=%d\n"
           ,&_LC0,&_LC0,param_3,iVar8,uVar7,param_4,iVar4);
  }
  return 1;
}
