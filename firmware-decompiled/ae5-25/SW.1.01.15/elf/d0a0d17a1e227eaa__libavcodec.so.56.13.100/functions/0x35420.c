// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00155c24_1，按多分支选择处理路径。
// 名称：FUN_00035420
// 地址：0x35420
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00035420(undefined4 *param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined1 *puVar2;

  if (param_2 - 9U < 8) {
    param_1[0x1f] = 0x1538e1;
    param_1[0x20] = 0x153b85;
    switch(param_2) {
    case 9:
      param_1[0x15] = FUN_00155240 + 1;
      param_1[0x16] = FUN_00155618 + 1;
      param_1[0x17] = FUN_00155920 + 1;
      param_1[0x18] = FUN_00155b00 + 1;
      param_1[0x19] = FUN_00155bc0 + 1;
      param_1[0x1a] = FUN_00155c88 + 1;
      if (param_3 < 2) {
        pcVar1 = FUN_00155cf4;
      }
      else {
        pcVar1 = FUN_00155ef0;
      }
      param_1[0x1b] = pcVar1 + 1;
      param_1[0x1c] = &LAB_00155c24_1;
      param_1[0x1d] = FUN_001562fc + 1;
      if (param_3 < 2) {
        pcVar1 = (code *)&LAB_00156630_1;
      }
      else {
        pcVar1 = FUN_00156554 + 1;
      }
      param_1[0x1e] = pcVar1;
      *param_1 = &LAB_0014a0dc_1;
      param_1[1] = &LAB_0014a5dc_1;
      param_1[2] = &LAB_0014a868_1;
      param_1[3] = 0x14a9f9;
      param_1[4] = 0x14a2bd;
      param_1[5] = &LAB_0014a6ec_1;
      param_1[6] = &LAB_0014a910_1;
      param_1[7] = &LAB_0014aa84_1;
      param_1[8] = 0x14ab31;
      param_1[9] = 0x14ace5;
      param_1[10] = 0x14ae6d;
      param_1[0xb] = &LAB_0014b104_1;
      param_1[0xc] = 0x14b2bd;
      param_1[0xd] = 0x14b43d;
      param_1[0xe] = 0x14b5bd;
      if (param_3 < 2) {
        param_1[0xf] = 0x14b761;
        param_1[0x10] = 0x14b8d9;
      }
      else {
        param_1[0xf] = 0x14bb81;
        param_1[0x10] = &LAB_0014be48_1;
      }
      param_1[0x11] = 0x14be4d;
      if (param_3 < 2) {
        param_1[0x12] = 0x14c141;
        param_1[0x13] = 0x14c431;
      }
      else {
        param_1[0x12] = &LAB_0014c5a8_1;
        param_1[0x13] = &DAT_0014c611;
      }
      break;
    case 10:
      param_1[0x15] = FUN_00156678 + 1;
      param_1[0x16] = FUN_00156a50 + 1;
      param_1[0x17] = FUN_00156d58 + 1;
      param_1[0x18] = FUN_00156f38 + 1;
      param_1[0x19] = FUN_00156ff8 + 1;
      param_1[0x1a] = FUN_001570c0 + 1;
      if (param_3 < 2) {
        pcVar1 = FUN_0015712c;
      }
      else {
        pcVar1 = FUN_00157328;
      }
      param_1[0x1b] = pcVar1 + 1;
      param_1[0x1c] = &LAB_0015705c_1;
      param_1[0x1d] = &DAT_00157735;
      if (param_3 < 2) {
        puVar2 = &LAB_0015773c_1;
      }
      else {
        puVar2 = &LAB_00157738_1;
      }
      param_1[0x1e] = puVar2;
      *param_1 = &LAB_0014c614_1;
      param_1[1] = &LAB_0014cb14_1;
      param_1[2] = &LAB_0014cda0_1;
      param_1[3] = 0x14cf31;
      param_1[4] = 0x14c7f5;
      param_1[5] = &LAB_0014cc24_1;
      param_1[6] = &LAB_0014ce48_1;
      param_1[7] = &LAB_0014cfbc_1;
      param_1[8] = 0x14d069;
      param_1[9] = 0x14d21d;
      param_1[10] = 0x14d3a5;
      param_1[0xb] = &LAB_0014d63c_1;
      param_1[0xc] = 0x14d7f5;
      param_1[0xd] = 0x14d975;
      param_1[0xe] = 0x14daf5;
      if (param_3 < 2) {
        param_1[0xf] = 0x14dc99;
        param_1[0x10] = 0x14de11;
      }
      else {
        param_1[0xf] = 0x14e0b9;
        param_1[0x10] = &LAB_0014e380_1;
      }
      param_1[0x11] = 0x14e385;
      if (param_3 < 2) {
        param_1[0x12] = 0x14e679;
        param_1[0x13] = 0x14e969;
      }
      else {
        param_1[0x12] = &LAB_0014eae0_1;
        param_1[0x13] = &DAT_0014eb49;
      }
      break;
    default:
switchD_00035448_caseD_b:
      av_log(0,0,"Assertion %s failed at %s:%d\n","bit_depth<=8","libavcodec/h264dsp.c",0x96);
                    /* WARNING: Subroutine does not return */
      abort();
    case 0xc:
      param_1[0x15] = FUN_00157784 + 1;
      param_1[0x16] = FUN_00157b5c + 1;
      param_1[0x17] = FUN_00157e64 + 1;
      param_1[0x18] = FUN_00158044 + 1;
      param_1[0x19] = FUN_00158104 + 1;
      param_1[0x1a] = FUN_001581cc + 1;
      if (param_3 < 2) {
        pcVar1 = FUN_00158238;
      }
      else {
        pcVar1 = FUN_00158434;
      }
      param_1[0x1b] = pcVar1 + 1;
      param_1[0x1c] = &LAB_00158168_1;
      param_1[0x1d] = &DAT_00158841;
      if (param_3 < 2) {
        puVar2 = &LAB_00158848_1;
      }
      else {
        puVar2 = &LAB_00158844_1;
      }
      param_1[0x1e] = puVar2;
      *param_1 = &LAB_0014eb4c_1;
      param_1[1] = &LAB_0014f04c_1;
      param_1[2] = &LAB_0014f2d8_1;
      param_1[3] = 0x14f469;
      param_1[4] = 0x14ed2d;
      param_1[5] = &LAB_0014f15c_1;
      param_1[6] = &LAB_0014f380_1;
      param_1[7] = &LAB_0014f4f4_1;
      param_1[8] = 0x14f5a1;
      param_1[9] = 0x14f755;
      param_1[10] = 0x14f8dd;
      param_1[0xb] = &LAB_0014fb74_1;
      param_1[0xc] = &LAB_0014fd28_1;
      param_1[0xd] = &LAB_0014fea4_1;
      param_1[0xe] = 0x150021;
      if (param_3 < 2) {
        param_1[0xf] = 0x1501c5;
        param_1[0x10] = 0x15033d;
      }
      else {
        param_1[0xf] = 0x1505e5;
        param_1[0x10] = &LAB_001508ac_1;
      }
      param_1[0x11] = 0x1508b1;
      if (param_3 < 2) {
        param_1[0x12] = 0x150ba5;
        param_1[0x13] = 0x150e95;
      }
      else {
        param_1[0x12] = &LAB_0015100c_1;
        param_1[0x13] = &DAT_00151075;
      }
      break;
    case 0xe:
      param_1[0x15] = FUN_00158890 + 1;
      param_1[0x16] = FUN_00158c68 + 1;
      param_1[0x17] = FUN_00158f70 + 1;
      param_1[0x18] = FUN_00159150 + 1;
      param_1[0x19] = FUN_00159210 + 1;
      param_1[0x1a] = FUN_001592d8 + 1;
      if (param_3 < 2) {
        pcVar1 = FUN_00159344;
      }
      else {
        pcVar1 = FUN_00159540;
      }
      param_1[0x1b] = pcVar1 + 1;
      param_1[0x1c] = &LAB_00159274_1;
      param_1[0x1d] = &DAT_0015994d;
      if (param_3 < 2) {
        puVar2 = &LAB_00159954_1;
      }
      else {
        puVar2 = &LAB_00159950_1;
      }
      param_1[0x1e] = puVar2;
      *param_1 = &LAB_00151078_1;
      param_1[1] = &LAB_00151578_1;
      param_1[2] = &LAB_00151804_1;
      param_1[3] = 0x151995;
      param_1[4] = 0x151259;
      param_1[5] = &LAB_00151688_1;
      param_1[6] = &LAB_001518ac_1;
      param_1[7] = &LAB_00151a20_1;
      param_1[8] = 0x151acd;
      param_1[9] = 0x151c81;
      param_1[10] = 0x151e09;
      param_1[0xb] = &LAB_001520a0_1;
      param_1[0xc] = &LAB_00152254_1;
      param_1[0xd] = &LAB_001523d0_1;
      param_1[0xe] = 0x15254d;
      if (param_3 < 2) {
        param_1[0xf] = 0x1526f1;
        param_1[0x10] = 0x152869;
      }
      else {
        param_1[0xf] = 0x152b11;
        param_1[0x10] = &LAB_00152dd8_1;
      }
      param_1[0x11] = 0x152ddd;
      if (param_3 < 2) {
        param_1[0x12] = 0x1530d1;
        param_1[0x13] = 0x1533c1;
      }
      else {
        param_1[0x12] = &LAB_00153538_1;
        param_1[0x13] = &DAT_001535a1;
      }
    }
  }
  else {
    param_1[0x1f] = &DAT_001535a5;
    param_1[0x20] = &LAB_0015383c_1;
    if (8 < param_2) goto switchD_00035448_caseD_b;
    param_1[0x15] = FUN_00153f48 + 1;
    param_1[0x16] = FUN_001542b4 + 1;
    param_1[0x17] = FUN_00154578 + 1;
    param_1[0x18] = FUN_001546bc + 1;
    param_1[0x19] = FUN_00154764 + 1;
    param_1[0x1a] = FUN_0015482c + 1;
    if (param_3 < 2) {
      pcVar1 = FUN_00154898;
    }
    else {
      pcVar1 = FUN_00154a94;
    }
    param_1[0x1b] = pcVar1 + 1;
    param_1[0x1c] = &LAB_001547c8_1;
    param_1[0x1d] = FUN_00154ea0 + 1;
    if (param_3 < 2) {
      puVar2 = &LAB_001551f4_1;
    }
    else {
      puVar2 = &LAB_0015510c_1;
    }
    param_1[0x1e] = puVar2;
    *param_1 = 0x147d75;
    param_1[1] = 0x148251;
    param_1[2] = &LAB_001484c4_1;
    param_1[3] = &LAB_00148634_1;
    param_1[4] = 0x147f49;
    param_1[5] = &LAB_00148350_1;
    param_1[6] = &LAB_0014855c_1;
    param_1[7] = &LAB_001486a4_1;
    param_1[8] = 0x148735;
    param_1[9] = 0x1488d1;
    param_1[10] = 0x148a45;
    param_1[0xb] = 0x148cd9;
    param_1[0xc] = 0x148e91;
    param_1[0xd] = 0x149021;
    param_1[0xe] = 0x1491b1;
    if (param_3 < 2) {
      param_1[0xf] = 0x149321;
      param_1[0x10] = 0x149461;
    }
    else {
      param_1[0xf] = 0x149695;
      param_1[0x10] = &DAT_001498fd;
    }
    param_1[0x11] = 0x149901;
    if (param_3 < 2) {
      param_1[0x12] = 0x149bed;
      param_1[0x13] = 0x149efd;
    }
    else {
      param_1[0x12] = 0x14a075;
      param_1[0x13] = 0x153c39;
    }
  }
  param_1[0x14] = 0;
  param_1[0x21] = &LAB_003259d8_1;
  return;
}
