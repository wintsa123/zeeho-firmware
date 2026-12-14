// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c4ba0、FUN_000c4bcc，使用字符串 "VHT_CAP_MAX_MPDU_LENGTH_MASK"，根据条件分支处理，返回处理结果。
// 名称：FUN_000c5334
// 地址：0xc5334
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c5334(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  iVar1 = FUN_000c4ba0(param_1,param_2,3,0,"VHT_CAP_MAX_MPDU_LENGTH_MASK",param_2,param_3);
  if (((((((iVar1 == 0) ||
          (iVar1 = FUN_000c4ba0(param_1,param_2,0xc,2,"VHT_CAP_SUPP_CHAN_WIDTH_MASK",uVar3,param_3),
          iVar1 == 0)) || (iVar1 = FUN_000c4bcc(param_1,param_2,0x10,"VHT_CAP_RXLDPC"), iVar1 == 0))
        || ((iVar1 = FUN_000c4bcc(param_1,param_2,0x20,"VHT_CAP_SHORT_GI_80"), iVar1 == 0 ||
            (iVar1 = FUN_000c4bcc(param_1,param_2,0x40,"VHT_CAP_SHORT_GI_160"), iVar1 == 0)))) ||
       ((iVar1 = FUN_000c4bcc(param_1,param_2,0x80,"VHT_CAP_TXSTBC"), iVar1 == 0 ||
        ((iVar1 = FUN_000c4ba0(param_1,param_2,0x700,8,"VHT_CAP_RXSTBC_MASK"), iVar1 == 0 ||
         (iVar1 = FUN_000c4bcc(param_1,param_2,0x800,"VHT_CAP_SU_BEAMFORMER_CAPABLE"), iVar1 == 0)))
        ))) || (iVar1 = FUN_000c4bcc(param_1,param_2,0x1000,"VHT_CAP_SU_BEAMFORMEE_CAPABLE"),
               iVar1 == 0)) ||
     (((((iVar1 = FUN_000c4ba0(param_1,param_2,0xe000,0xd,"VHT_CAP_BEAMFORMEE_STS_MAX"), iVar1 == 0
         || (iVar1 = FUN_000c4ba0(param_1,param_2,0x70000,0x10,"VHT_CAP_SOUNDING_DIMENSION_MAX"),
            iVar1 == 0)) ||
        (iVar1 = FUN_000c4bcc(param_1,param_2,0x80000,"VHT_CAP_MU_BEAMFORMER_CAPABLE"), iVar1 == 0))
       || (((iVar1 = FUN_000c4bcc(param_1,param_2,0x100000,"VHT_CAP_MU_BEAMFORMEE_CAPABLE"),
            iVar1 == 0 ||
            (iVar1 = FUN_000c4bcc(param_1,param_2,0x200000,"VHT_CAP_VHT_TXOP_PS"), iVar1 == 0)) ||
           ((iVar1 = FUN_000c4bcc(param_1,param_2,0x400000,"VHT_CAP_HTC_VHT"), iVar1 == 0 ||
            ((iVar1 = FUN_000c4ba0(param_1,param_2,0x3800000,0x17,
                                   "VHT_CAP_MAX_A_MPDU_LENGTH_EXPONENT_MAX"), iVar1 == 0 ||
             (iVar1 = FUN_000c4bcc(param_1,param_2,0x8000000,
                                   "VHT_CAP_VHT_LINK_ADAPTATION_VHT_UNSOL_MFB"), iVar1 == 0))))))))
      || ((iVar1 = FUN_000c4bcc(param_1,param_2,0xc000000,"VHT_CAP_VHT_LINK_ADAPTATION_VHT_MRQ_MFB")
          , iVar1 == 0 ||
          (iVar1 = FUN_000c4bcc(param_1,param_2,0x10000000,"VHT_CAP_RX_ANTENNA_PATTERN"), iVar1 == 0
          )))))) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_000c4bcc(param_1,param_2,0x20000000,"VHT_CAP_TX_ANTENNA_PATTERN");
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
