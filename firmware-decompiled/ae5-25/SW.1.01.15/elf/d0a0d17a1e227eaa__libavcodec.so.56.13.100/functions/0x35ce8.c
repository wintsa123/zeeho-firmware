// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0016b4a8_1，按多分支选择处理路径。
// 名称：FUN_00035ce8
// 地址：0x35ce8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00035ce8(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;

  switch(param_3) {
  case 9:
    break;
  case 10:
    if (param_2 == 0x46) {
      *param_1 = &LAB_0016b4a8_1;
      param_1[1] = 0x170095;
      param_1[2] = &LAB_00172d80_1;
      param_1[3] = 0x165de5;
      param_1[4] = &DAT_00163821;
      param_1[5] = &DAT_00163825;
      param_1[6] = &DAT_0016382d;
      param_1[7] = 0x16908d;
      param_1[8] = &LAB_001661b8_1;
      param_1[9] = &LAB_001704e8_1;
      param_1[10] = &LAB_0017249c_1;
      param_1[0xb] = &LAB_001637b0_1;
      param_1[0xc] = &LAB_00165f64_1;
      param_1[0xd] = &LAB_00166340_1;
      param_1[0xe] = 0x17267d;
    }
    else {
      if (param_2 == 0x8d || param_2 == 0x56503730) {
        *param_1 = &LAB_00165ca0_1;
        param_1[1] = &LAB_00165d0c_1;
      }
      else {
        *param_1 = &LAB_0016b4a8_1;
        param_1[1] = 0x170095;
      }
      param_1[2] = &LAB_00172d80_1;
      if (param_2 == 0x18) {
        pcVar1 = (code *)&LAB_00165d88_1;
      }
      else {
        pcVar1 = FUN_001730e4 + 1;
      }
      param_1[3] = pcVar1;
      param_1[4] = &DAT_00163821;
      param_1[5] = &DAT_00163825;
      param_1[6] = &DAT_0016382d;
      if (param_2 == 0x8d || param_2 == 0x56503730) {
        pcVar1 = FUN_00166098 + 1;
      }
      else {
        pcVar1 = (code *)&LAB_00163828_1;
      }
      param_1[7] = pcVar1;
      param_1[8] = &LAB_00173028_1;
      if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
        param_1[9] = &LAB_00166464_1;
        param_1[0xc] = &LAB_001637d0_1;
        param_1[0xd] = &LAB_001637f0_1;
        param_1[10] = &LAB_0016b4a8_1;
        param_1[0xe] = 0x170095;
        if (param_2 == 0x8d) goto LAB_00036224;
      }
      else {
        param_1[9] = &LAB_001704e8_1;
        param_1[10] = &LAB_0017249c_1;
      }
      param_1[0xb] = &LAB_001637b0_1;
    }
LAB_00036224:
    param_1[0xf] = &DAT_001643e5;
    param_1[0x10] = &DAT_001643e1;
    param_1[0x11] = &LAB_001643dc_1;
    param_1[0x12] = &LAB_001643e8_1;
    param_1[0x13] = &DAT_001643ed;
    param_1[0x14] = &DAT_001643f1;
    param_1[0x15] = &LAB_001643f4_1;
    param_1[0x16] = &DAT_001643f9;
    param_1[0x17] = &LAB_001643fc_1;
    param_1[0x18] = &DAT_001643d5;
    param_1[0x19] = &DAT_001643d9;
    param_1[0x1a] = &LAB_00164378_1;
    if (param_4 < 2) {
      param_1[0x1c] = 0x16a215;
      param_1[0x1d] = 0x16bced;
    }
    else {
      param_1[0x1c] = 0x16af71;
      param_1[0x1d] = 0x16bbed;
    }
    if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
      param_1[0x1e] = 0x166ce5;
LAB_00036368:
      param_1[0x1b] = &LAB_00166ba8_1;
      param_1[0x1f] = &LAB_00166a44_1;
      param_1[0x20] = &LAB_00166b14_1;
      if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
        param_1[0x22] = &LAB_00163bf0_1;
        param_1[0x23] = &LAB_00163cd8_1;
      }
      if (param_4 < 2) {
        pcVar1 = (code *)&LAB_00163c64_1;
      }
      else {
        pcVar1 = FUN_00163d58 + 1;
      }
    }
    else {
      if (param_4 < 2) {
        param_1[0x1e] = &LAB_00163f00_1;
      }
      else {
        param_1[0x1e] = &LAB_00164104_1;
      }
      if (param_2 == 0x46) goto LAB_00036368;
      if (param_4 < 2) {
        param_1[0x1b] = &LAB_00163e68_1;
        param_1[0x22] = 0x172b21;
        param_1[0x1f] = &LAB_00163e60_1;
        param_1[0x20] = &LAB_00163e64_1;
        param_1[0x25] = 0x163ebd;
        param_1[0x23] = 0x172239;
        param_1[0x24] = &LAB_00163e70_1;
        pcVar1 = (code *)&LAB_00163c64_1;
      }
      else {
        param_1[0x1b] = &LAB_00163e6c_1;
        param_1[0x22] = &DAT_0017121d;
        param_1[0x1f] = &LAB_00169fd8_1;
        param_1[0x20] = &LAB_00170c3c_1;
        param_1[0x25] = 0x16b875;
        param_1[0x23] = 0x1721bd;
        param_1[0x24] = 0x16b9bd;
        pcVar1 = FUN_00163d58 + 1;
      }
    }
    param_1[0x21] = pcVar1;
    param_1[0x26] = &DAT_00163831;
    param_1[0x27] = 0x16ca31;
    param_1[0x28] = 0x16f24d;
    if (param_2 == 0x46) {
      param_1[0x29] = 0x171ce1;
    }
    else {
      if (param_2 < 0x47) {
        if (param_2 == 0x18) {
          param_1[0x29] = &LAB_00166518_1;
          goto LAB_0003641a;
        }
      }
      else if ((param_2 == 0x8d) || (param_2 == 0x56503730)) {
        param_1[0x29] = &LAB_001669b4_1;
        param_1[0x2d] = &LAB_00163834_1;
        param_1[0x2e] = &LAB_00163aac_1;
        goto LAB_0003641a;
      }
      param_1[0x29] = &LAB_00169878_1;
    }
LAB_0003641a:
    param_1[0x2a] = &LAB_0016eb24_1;
    param_1[0x2b] = &LAB_0016e4f8_1;
    param_1[0x2c] = &LAB_00163970_1;
    param_1[0x2f] = &LAB_001727a8_1;
    param_1[0x30] = 0x170829;
    param_1[0x31] = &LAB_00168ed0_1;
    param_1[0x32] = &LAB_00168af8_1;
    param_1[0x33] = &LAB_00168858_1;
    param_1[0x34] = &LAB_0016839c_1;
    if (param_4 < 2) {
      param_1[0x36] = &LAB_0016d8d0_1;
      param_1[0x37] = 0x16fced;
    }
    else {
      param_1[0x36] = &LAB_0016dbc4_1;
      param_1[0x37] = 0x16f5cd;
    }
    param_1[0x39] = &LAB_0016b4d4_1;
    param_1[0x3a] = 0x16d2cd;
    return;
  default:
    if (8 < param_3) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","bit_depth<=8","libavcodec/h264pred.c",0x24e);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (param_2 == 0x46) {
      *param_1 = &LAB_001599a0_1;
      param_1[1] = &LAB_001599b4_1;
      param_1[2] = 0x1599f5;
      param_1[3] = 0x165de5;
      param_1[4] = 0x159b0d;
      param_1[5] = 0x159d11;
      param_1[6] = 0x159fc5;
      param_1[7] = 0x16908d;
      param_1[8] = &LAB_001661b8_1;
      param_1[9] = 0x159a55;
      param_1[10] = &LAB_00159a94_1;
      param_1[0xb] = &LAB_00159ad0_1;
      param_1[0xc] = &LAB_00165f64_1;
      param_1[0xd] = &LAB_00166340_1;
      param_1[0xe] = 0x17267d;
    }
    else {
      if (param_2 == 0x8d || param_2 == 0x56503730) {
        *param_1 = &LAB_00165ca0_1;
        param_1[1] = &LAB_00165d0c_1;
      }
      else {
        *param_1 = &LAB_001599a0_1;
        param_1[1] = &LAB_001599b4_1;
      }
      param_1[2] = 0x1599f5;
      if (param_2 == 0x18) {
        pcVar1 = (code *)&LAB_00165d88_1;
      }
      else {
        pcVar1 = FUN_00159c20 + 1;
      }
      param_1[3] = pcVar1;
      param_1[4] = 0x159b0d;
      param_1[5] = 0x159d11;
      param_1[6] = 0x159fc5;
      if (param_2 == 0x8d || param_2 == 0x56503730) {
        uVar2 = 0x166099;
      }
      else {
        uVar2 = 0x159e29;
      }
      param_1[7] = uVar2;
      param_1[8] = 0x159f29;
      if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
        param_1[9] = &LAB_00166464_1;
        param_1[0xc] = &LAB_00159ae4_1;
        param_1[0xd] = &LAB_00159af8_1;
        param_1[10] = &LAB_001599a0_1;
        param_1[0xe] = &LAB_001599b4_1;
        if (param_2 == 0x8d) goto LAB_000372fa;
      }
      else {
        param_1[9] = 0x159a55;
        param_1[10] = &LAB_00159a94_1;
      }
      param_1[0xb] = &LAB_00159ad0_1;
    }
LAB_000372fa:
    param_1[0xf] = 0x15c2b1;
    param_1[0x10] = 0x15c151;
    param_1[0x11] = 0x15bf29;
    param_1[0x12] = 0x15c3f5;
    param_1[0x13] = 0x15c835;
    param_1[0x14] = 0x15cc4d;
    param_1[0x15] = 0x15d0e5;
    param_1[0x16] = 0x15d541;
    param_1[0x17] = 0x15d941;
    param_1[0x18] = 0x15bce9;
    param_1[0x19] = 0x15be05;
    param_1[0x1a] = &LAB_0015bca4_1;
    if (param_4 < 2) {
      param_1[0x1c] = &LAB_0015aca8_1;
      param_1[0x1d] = 0x15ab8d;
    }
    else {
      param_1[0x1c] = 0x15ad39;
      param_1[0x1d] = &LAB_0015abe8_1;
    }
    if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
      param_1[0x1e] = 0x166ce5;
LAB_000373f8:
      param_1[0x1b] = &LAB_00166ba8_1;
      param_1[0x1f] = &LAB_00166a44_1;
      param_1[0x20] = &LAB_00166b14_1;
      if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
        param_1[0x22] = &LAB_0015ae64_1;
        param_1[0x23] = &LAB_0015af04_1;
      }
      if (param_4 < 2) {
        pcVar1 = (code *)&LAB_0015aeb4_1;
      }
      else {
        pcVar1 = FUN_0015af54 + 1;
      }
    }
    else {
      if (param_4 < 2) {
        param_1[0x1e] = 0x15b781;
      }
      else {
        param_1[0x1e] = &LAB_0015b9a4_1;
      }
      if (param_2 == 0x46) goto LAB_000373f8;
      if (param_4 < 2) {
        param_1[0x1b] = 0x15b2d5;
        param_1[0x22] = &DAT_0016c0f5;
        param_1[0x1f] = 0x15b01d;
        param_1[0x20] = 0x15b119;
        param_1[0x25] = 0x15b755;
        param_1[0x23] = 0x16d445;
        param_1[0x24] = 0x15b71d;
        pcVar1 = (code *)&LAB_0015aeb4_1;
      }
      else {
        param_1[0x1b] = 0x15b431;
        param_1[0x22] = 0x16a0e9;
        param_1[0x1f] = 0x15b105;
        param_1[0x20] = 0x15b1c5;
        param_1[0x25] = 0x169f31;
        param_1[0x23] = 0x16d405;
        param_1[0x24] = 0x169f69;
        pcVar1 = FUN_0015af54 + 1;
      }
    }
    param_1[0x21] = pcVar1;
    param_1[0x26] = &LAB_0015a360_1;
    param_1[0x27] = &LAB_0015a1f0_1;
    param_1[0x28] = &LAB_0015a0c4_1;
    if (param_2 == 0x46) {
      param_1[0x29] = 0x171ce1;
    }
    else {
      if (param_2 < 0x47) {
        if (param_2 == 0x18) {
          param_1[0x29] = &LAB_00166518_1;
          goto LAB_0003748a;
        }
      }
      else if ((param_2 == 0x8d) || (param_2 == 0x56503730)) {
        param_1[0x29] = &LAB_001669b4_1;
        param_1[0x2d] = 0x15a8e1;
        param_1[0x2e] = 0x15aaa9;
        goto LAB_0003748a;
      }
      param_1[0x29] = &LAB_0017187c_1;
    }
LAB_0003748a:
    param_1[0x2a] = &LAB_0015a5ac_1;
    param_1[0x2b] = 0x15a775;
    param_1[0x2c] = 0x15a9c5;
    param_1[0x2f] = &LAB_00167ec0_1;
    param_1[0x30] = &LAB_00167e08_1;
    param_1[0x31] = &DAT_00167a85;
    param_1[0x32] = &DAT_001677e9;
    param_1[0x33] = 0x16737d;
    param_1[0x34] = 0x166fed;
    if (param_4 < 2) {
      param_1[0x36] = &LAB_0016bffc_1;
      param_1[0x37] = &LAB_0016d5bc_1;
    }
    else {
      param_1[0x36] = &LAB_0016ce70_1;
      param_1[0x37] = &LAB_0016dfb4_1;
    }
    param_1[0x39] = &LAB_00169ff0_1;
    param_1[0x3a] = &LAB_0016b33c_1;
    return;
  case 0xc:
    if (param_2 == 0x46) {
      *param_1 = &LAB_0016b450_1;
      param_1[1] = 0x170179;
      param_1[2] = &LAB_00172c58_1;
      param_1[3] = 0x165de5;
      param_1[4] = &DAT_00164471;
      param_1[5] = &DAT_00164475;
      param_1[6] = &DAT_0016447d;
      param_1[7] = 0x16908d;
      param_1[8] = &LAB_001661b8_1;
      param_1[9] = &LAB_00170558_1;
      param_1[10] = &LAB_00172510_1;
      param_1[0xb] = &LAB_00164400_1;
      param_1[0xc] = &LAB_00165f64_1;
      param_1[0xd] = &LAB_00166340_1;
      param_1[0xe] = 0x17267d;
    }
    else {
      if (param_2 == 0x8d || param_2 == 0x56503730) {
        *param_1 = &LAB_00165ca0_1;
        param_1[1] = &LAB_00165d0c_1;
      }
      else {
        *param_1 = &LAB_0016b450_1;
        param_1[1] = 0x170179;
      }
      param_1[2] = &LAB_00172c58_1;
      if (param_2 == 0x18) {
        pcVar1 = (code *)&LAB_00165d88_1;
      }
      else {
        pcVar1 = FUN_001731c8 + 1;
      }
      param_1[3] = pcVar1;
      param_1[4] = &DAT_00164471;
      param_1[5] = &DAT_00164475;
      param_1[6] = &DAT_0016447d;
      if (param_2 == 0x8d || param_2 == 0x56503730) {
        pcVar1 = FUN_00166098 + 1;
      }
      else {
        pcVar1 = (code *)&LAB_00164478_1;
      }
      param_1[7] = pcVar1;
      param_1[8] = &LAB_00172eb0_1;
      if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
        param_1[9] = &LAB_00166464_1;
        param_1[0xc] = &LAB_00164420_1;
        param_1[0xd] = &LAB_00164440_1;
        param_1[10] = &LAB_0016b450_1;
        param_1[0xe] = 0x170179;
        if (param_2 == 0x8d) goto LAB_000365f0;
      }
      else {
        param_1[9] = &LAB_00170558_1;
        param_1[10] = &LAB_00172510_1;
      }
      param_1[0xb] = &LAB_00164400_1;
    }
LAB_000365f0:
    param_1[0xf] = &DAT_00165035;
    param_1[0x10] = &DAT_00165031;
    param_1[0x11] = &LAB_0016502c_1;
    param_1[0x12] = &LAB_00165038_1;
    param_1[0x13] = &DAT_0016503d;
    param_1[0x14] = &DAT_00165041;
    param_1[0x15] = &LAB_00165044_1;
    param_1[0x16] = &DAT_00165049;
    param_1[0x17] = &LAB_0016504c_1;
    param_1[0x18] = &DAT_00165025;
    param_1[0x19] = &DAT_00165029;
    param_1[0x1a] = &LAB_00164fc8_1;
    if (param_4 < 2) {
      param_1[0x1c] = 0x16a401;
      param_1[0x1d] = 0x16bb65;
    }
    else {
      param_1[0x1c] = 0x16a7d9;
      param_1[0x1d] = 0x16bd75;
    }
    if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
      param_1[0x1e] = 0x166ce5;
LAB_00036734:
      param_1[0x1b] = &LAB_00166ba8_1;
      param_1[0x1f] = &LAB_00166a44_1;
      param_1[0x20] = &LAB_00166b14_1;
      if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
        param_1[0x22] = &LAB_00164840_1;
        param_1[0x23] = &LAB_00164928_1;
      }
      if (param_4 < 2) {
        pcVar1 = (code *)&LAB_001648b4_1;
      }
      else {
        pcVar1 = FUN_001649a8 + 1;
      }
    }
    else {
      if (param_4 < 2) {
        param_1[0x1e] = &LAB_00164b50_1;
      }
      else {
        param_1[0x1e] = &LAB_00164d54_1;
      }
      if (param_2 == 0x46) goto LAB_00036734;
      if (param_4 < 2) {
        param_1[0x1b] = &LAB_00164ab8_1;
        param_1[0x22] = 0x172a85;
        param_1[0x1f] = &LAB_00164ab0_1;
        param_1[0x20] = &LAB_00164ab4_1;
        param_1[0x25] = 0x164b0d;
        param_1[0x23] = 0x1722b5;
        param_1[0x24] = &LAB_00164ac0_1;
        pcVar1 = (code *)&LAB_001648b4_1;
      }
      else {
        param_1[0x1b] = &LAB_00164abc_1;
        param_1[0x22] = &DAT_00170ffd;
        param_1[0x1f] = 0x169fc1;
        param_1[0x20] = &LAB_00170e1c_1;
        param_1[0x25] = 0x16b7d5;
        param_1[0x23] = 0x172331;
        param_1[0x24] = 0x16b915;
        pcVar1 = FUN_001649a8 + 1;
      }
    }
    param_1[0x21] = pcVar1;
    param_1[0x26] = &DAT_00164481;
    param_1[0x27] = &LAB_0016c1b0_1;
    param_1[0x28] = 0x16ef3d;
    if (param_2 == 0x46) {
      param_1[0x29] = 0x171ce1;
    }
    else {
      if (param_2 < 0x47) {
        if (param_2 == 0x18) {
          param_1[0x29] = &LAB_00166518_1;
          goto LAB_000367e6;
        }
      }
      else if ((param_2 == 0x8d) || (param_2 == 0x56503730)) {
        param_1[0x29] = &LAB_001669b4_1;
        param_1[0x2d] = &LAB_00164484_1;
        param_1[0x2e] = &LAB_001646fc_1;
        goto LAB_000367e6;
      }
      param_1[0x29] = &LAB_0016951c_1;
    }
LAB_000367e6:
    param_1[0x2a] = &LAB_0016ed30_1;
    param_1[0x2b] = &LAB_0016e708_1;
    param_1[0x2c] = &LAB_001645c0_1;
    param_1[0x2f] = &LAB_00172990_1;
    param_1[0x30] = &LAB_001709a0_1;
    param_1[0x31] = &LAB_00168ed4_1;
    param_1[0x32] = &LAB_00168afc_1;
    param_1[0x33] = &LAB_0016885c_1;
    param_1[0x34] = &LAB_001683a0_1;
    if (param_4 < 2) {
      param_1[0x36] = &LAB_0016d6d8_1;
      param_1[0x37] = 0x16fe25;
    }
    else {
      param_1[0x36] = &LAB_0016ddbc_1;
      param_1[0x37] = 0x16fa8d;
    }
    param_1[0x39] = &LAB_0016b6d4_1;
    param_1[0x3a] = 0x16d195;
    return;
  case 0xe:
    if (param_2 == 0x46) {
      *param_1 = &LAB_0016b47c_1;
      param_1[1] = 0x17025d;
      param_1[2] = &LAB_00172cec_1;
      param_1[3] = 0x165de5;
      param_1[4] = &DAT_001650c1;
      param_1[5] = &DAT_001650c5;
      param_1[6] = &DAT_001650cd;
      param_1[7] = 0x16908d;
      param_1[8] = &LAB_001661b8_1;
      param_1[9] = &LAB_00170478_1;
      param_1[10] = &LAB_00172428_1;
      param_1[0xb] = &LAB_00165050_1;
      param_1[0xc] = &LAB_00165f64_1;
      param_1[0xd] = &LAB_00166340_1;
      param_1[0xe] = 0x17267d;
    }
    else {
      if (param_2 == 0x8d || param_2 == 0x56503730) {
        *param_1 = &LAB_00165ca0_1;
        param_1[1] = &LAB_00165d0c_1;
      }
      else {
        *param_1 = &LAB_0016b47c_1;
        param_1[1] = 0x17025d;
      }
      param_1[2] = &LAB_00172cec_1;
      if (param_2 == 0x18) {
        pcVar1 = (code *)&LAB_00165d88_1;
      }
      else {
        pcVar1 = FUN_001732ac + 1;
      }
      param_1[3] = pcVar1;
      param_1[4] = &DAT_001650c1;
      param_1[5] = &DAT_001650c5;
      param_1[6] = &DAT_001650cd;
      if (param_2 == 0x8d || param_2 == 0x56503730) {
        pcVar1 = FUN_00166098 + 1;
      }
      else {
        pcVar1 = (code *)&LAB_001650c8_1;
      }
      param_1[7] = pcVar1;
      param_1[8] = &LAB_00172f6c_1;
      if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
        param_1[9] = &LAB_00166464_1;
        param_1[0xc] = &LAB_00165070_1;
        param_1[0xd] = &LAB_00165090_1;
        param_1[10] = &LAB_0016b47c_1;
        param_1[0xe] = 0x17025d;
        if (param_2 == 0x8d) goto LAB_000369bc;
      }
      else {
        param_1[9] = &LAB_00170478_1;
        param_1[10] = &LAB_00172428_1;
      }
      param_1[0xb] = &LAB_00165050_1;
    }
LAB_000369bc:
    param_1[0xf] = &DAT_00165c85;
    param_1[0x10] = &DAT_00165c81;
    param_1[0x11] = &LAB_00165c7c_1;
    param_1[0x12] = &LAB_00165c88_1;
    param_1[0x13] = &DAT_00165c8d;
    param_1[0x14] = &DAT_00165c91;
    param_1[0x15] = &LAB_00165c94_1;
    param_1[0x16] = &DAT_00165c99;
    param_1[0x17] = &LAB_00165c9c_1;
    param_1[0x18] = &DAT_00165c75;
    param_1[0x19] = &DAT_00165c79;
    param_1[0x1a] = &LAB_00165c18_1;
    if (param_4 < 2) {
      param_1[0x1c] = 0x16a5ed;
      param_1[0x1d] = 0x16be75;
    }
    else {
      param_1[0x1c] = 0x16aba5;
      param_1[0x1d] = 0x16befd;
    }
    if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
      param_1[0x1e] = 0x166ce5;
LAB_000370a4:
      param_1[0x1b] = &LAB_00166ba8_1;
      param_1[0x1f] = &LAB_00166a44_1;
      param_1[0x20] = &LAB_00166b14_1;
      if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
        param_1[0x22] = &LAB_00165490_1;
        param_1[0x23] = &LAB_00165578_1;
      }
      if (param_4 < 2) {
        pcVar1 = (code *)&LAB_00165504_1;
      }
      else {
        pcVar1 = FUN_001655f8 + 1;
      }
    }
    else {
      if (param_4 < 2) {
        param_1[0x1e] = &LAB_001657a0_1;
      }
      else {
        param_1[0x1e] = &LAB_001659a4_1;
      }
      if (param_2 == 0x46) goto LAB_000370a4;
      if (param_4 < 2) {
        param_1[0x1b] = &LAB_00165708_1;
        param_1[0x22] = 0x172bbd;
        param_1[0x1f] = &LAB_00165700_1;
        param_1[0x20] = &LAB_00165704_1;
        param_1[0x25] = 0x16575d;
        param_1[0x23] = 0x1723ad;
        param_1[0x24] = &LAB_00165710_1;
        pcVar1 = (code *)&LAB_00165504_1;
      }
      else {
        param_1[0x1b] = &LAB_0016570c_1;
        param_1[0x22] = &DAT_0017143d;
        param_1[0x1f] = 0x169fa9;
        param_1[0x20] = &LAB_00170a5c_1;
        param_1[0x25] = 0x16b825;
        param_1[0x23] = 0x172141;
        param_1[0x24] = &LAB_0016ba10_1;
        pcVar1 = FUN_001655f8 + 1;
      }
    }
    param_1[0x21] = pcVar1;
    param_1[0x26] = &DAT_001650d1;
    param_1[0x27] = 0x16c5f1;
    param_1[0x28] = 0x16f0c5;
    if (param_2 == 0x46) {
      param_1[0x29] = 0x171ce1;
    }
    else {
      if (param_2 < 0x47) {
        if (param_2 == 0x18) {
          param_1[0x29] = &LAB_00166518_1;
          goto LAB_00037156;
        }
      }
      else if ((param_2 == 0x8d) || (param_2 == 0x56503730)) {
        param_1[0x29] = &LAB_001669b4_1;
        param_1[0x2d] = &LAB_001650d4_1;
        param_1[0x2e] = &LAB_0016534c_1;
        goto LAB_00037156;
      }
      param_1[0x29] = &LAB_001691c0_1;
    }
LAB_00037156:
    param_1[0x2a] = &LAB_0016e918_1;
    param_1[0x2b] = &LAB_0016e2e8_1;
    param_1[0x2c] = &LAB_00165210_1;
    param_1[0x2f] = &LAB_0017289c_1;
    param_1[0x30] = &LAB_001708e4_1;
    param_1[0x31] = &LAB_00168ed8_1;
    param_1[0x32] = &LAB_00168b00_1;
    param_1[0x33] = &LAB_00168860_1;
    param_1[0x34] = &LAB_001683a4_1;
    if (param_4 < 2) {
      param_1[0x36] = &LAB_0016d7d4_1;
      param_1[0x37] = 0x16ff5d;
    }
    else {
      param_1[0x36] = &LAB_0016d9cc_1;
      param_1[0x37] = 0x16f82d;
    }
    param_1[0x39] = &LAB_0016b5d4_1;
    param_1[0x3a] = 0x16d05d;
    return;
  }
  if (param_2 == 0x46) {
    *param_1 = &LAB_0015dbc8_1;
    param_1[1] = 0x15dbf5;
    param_1[2] = &LAB_0015dcd8_1;
    param_1[3] = 0x165de5;
    param_1[4] = &LAB_0015deb0_1;
    param_1[5] = &LAB_0015e0a0_1;
    param_1[6] = &LAB_0015e3cc_1;
    param_1[7] = 0x16908d;
    param_1[8] = &LAB_001661b8_1;
    param_1[9] = &LAB_0015dd6c_1;
    param_1[10] = &LAB_0015dddc_1;
    param_1[0xb] = &LAB_0015de50_1;
    param_1[0xc] = &LAB_00165f64_1;
    param_1[0xd] = &LAB_00166340_1;
    param_1[0xe] = 0x17267d;
  }
  else {
    if (param_2 == 0x8d || param_2 == 0x56503730) {
      *param_1 = &LAB_00165ca0_1;
      param_1[1] = &LAB_00165d0c_1;
    }
    else {
      *param_1 = &LAB_0015dbc8_1;
      param_1[1] = 0x15dbf5;
    }
    param_1[2] = &LAB_0015dcd8_1;
    if (param_2 == 0x18) {
      pcVar1 = (code *)&LAB_00165d88_1;
    }
    else {
      pcVar1 = FUN_0015dfbc + 1;
    }
    param_1[3] = pcVar1;
    param_1[4] = &LAB_0015deb0_1;
    param_1[5] = &LAB_0015e0a0_1;
    param_1[6] = &LAB_0015e3cc_1;
    if (param_2 == 0x8d || param_2 == 0x56503730) {
      uVar2 = 0x166099;
    }
    else {
      uVar2 = 0x15e1dd;
    }
    param_1[7] = uVar2;
    param_1[8] = &LAB_0015e310_1;
    if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
      param_1[9] = &LAB_00166464_1;
      param_1[0xc] = &LAB_0015de70_1;
      param_1[0xd] = &LAB_0015de90_1;
      param_1[10] = &LAB_0015dbc8_1;
      param_1[0xe] = 0x15dbf5;
      if (param_2 == 0x8d) goto LAB_00035e58;
    }
    else {
      param_1[9] = &LAB_0015dd6c_1;
      param_1[10] = &LAB_0015dddc_1;
    }
    param_1[0xb] = &LAB_0015de50_1;
  }
LAB_00035e58:
  param_1[0xf] = &LAB_00161ab8_1;
  param_1[0x10] = 0x161681;
  param_1[0x11] = 0x161411;
  param_1[0x12] = 0x161c05;
  param_1[0x13] = 0x16210d;
  param_1[0x14] = 0x1625ed;
  param_1[0x15] = 0x162b09;
  param_1[0x16] = &LAB_00163020_1;
  param_1[0x17] = 0x163481;
  param_1[0x18] = &LAB_00161158_1;
  param_1[0x19] = 0x1612a9;
  param_1[0x1a] = &LAB_001610fc_1;
  if (param_4 < 2) {
    param_1[0x1c] = 0x15f6d1;
    param_1[0x1d] = 0x15f549;
  }
  else {
    param_1[0x1c] = 0x15f8bd;
    param_1[0x1d] = 0x15f5d1;
  }
  if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
    param_1[0x1e] = 0x166ce5;
LAB_00035f9c:
    param_1[0x1b] = &LAB_00166ba8_1;
    param_1[0x1f] = &LAB_00166a44_1;
    param_1[0x20] = &LAB_00166b14_1;
    if ((param_2 == 0x56503730) || (param_2 == 0x8d)) {
      param_1[0x22] = &LAB_0015fc88_1;
      param_1[0x23] = &LAB_0015fd70_1;
    }
    if (param_4 < 2) {
      pcVar1 = (code *)&LAB_0015fcfc_1;
    }
    else {
      pcVar1 = FUN_0015fde4 + 1;
    }
  }
  else {
    if (param_4 < 2) {
      param_1[0x1e] = &LAB_00160c84_1;
    }
    else {
      param_1[0x1e] = &LAB_00160e88_1;
    }
    if (param_2 == 0x46) goto LAB_00035f9c;
    if (param_4 < 2) {
      param_1[0x1b] = 0x16039d;
      param_1[0x22] = 0x172e15;
      param_1[0x1f] = 0x15feed;
      param_1[0x20] = 0x160081;
      param_1[0x25] = 0x160c41;
      param_1[0x23] = 0x172585;
      param_1[0x24] = 0x160bf5;
      pcVar1 = (code *)&LAB_0015fcfc_1;
    }
    else {
      param_1[0x1b] = 0x160675;
      param_1[0x22] = &DAT_0017165d;
      param_1[0x1f] = 0x160069;
      param_1[0x20] = &LAB_001601bc_1;
      param_1[0x25] = 0x16b8c5;
      param_1[0x23] = 0x172601;
      param_1[0x24] = 0x16b969;
      pcVar1 = FUN_0015fde4 + 1;
    }
  }
  param_1[0x21] = pcVar1;
  param_1[0x26] = &LAB_0015eabc_1;
  param_1[0x27] = 0x15e67d;
  param_1[0x28] = 0x15e4f5;
  if (param_2 == 0x46) {
    param_1[0x29] = 0x171ce1;
  }
  else {
    if (param_2 < 0x47) {
      if (param_2 == 0x18) {
        param_1[0x29] = &LAB_00166518_1;
        goto LAB_0003604e;
      }
    }
    else if ((param_2 == 0x8d) || (param_2 == 0x56503730)) {
      param_1[0x29] = &LAB_001669b4_1;
      param_1[0x2d] = &LAB_0015f194_1;
      param_1[0x2e] = &LAB_0015f40c_1;
      goto LAB_0003604e;
    }
    param_1[0x29] = &LAB_00169bd4_1;
  }
LAB_0003604e:
  param_1[0x2a] = &LAB_0015ed78_1;
  param_1[0x2b] = &LAB_0015ef84_1;
  param_1[0x2c] = &LAB_0015f2d0_1;
  param_1[0x2f] = &LAB_00168f98_1;
  param_1[0x30] = &LAB_00168edc_1;
  param_1[0x31] = 0x168b05;
  param_1[0x32] = 0x168865;
  param_1[0x33] = 0x1683a9;
  param_1[0x34] = 0x167f81;
  if (param_4 < 2) {
    param_1[0x36] = &LAB_0016e1ec_1;
    param_1[0x37] = 0x170341;
  }
  else {
    param_1[0x36] = &LAB_0016f3d4_1;
    param_1[0x37] = 0x1705c9;
  }
  param_1[0x39] = &LAB_0016ba64_1;
  param_1[0x3a] = 0x16d485;
  return;
}
