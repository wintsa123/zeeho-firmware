// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Unknown wavelet type %d "，并访问全局量 LAB_000be7b4_1，按多分支选择处理路径。
// 名称：FUN_000bf8a4
// 地址：0xbf8a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_000bf8a4(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  undefined1 *puVar9;
  code *pcVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;

  *param_1 = param_2;
  param_1[3] = param_4;
  param_1[1] = param_8 + 0x10;
  param_1[2] = param_3;
  param_1[4] = param_5;
  param_1[5] = param_7;
  if (-1 < (int)(param_7 - 1U)) {
    piVar11 = param_1 + param_7 * 9;
    uVar13 = param_7 - 1U;
    do {
      iVar4 = param_4 >> (uVar13 & 0xff);
      iVar12 = param_5 << (uVar13 & 0xff);
      switch(param_6) {
      case 2:
        iVar4 = param_2 + iVar12 * 2;
        piVar11[7] = param_2;
        piVar11[5] = param_2;
        piVar11[6] = iVar4;
        piVar11[8] = iVar4;
        piVar11[10] = iVar4;
        piVar11[9] = param_2;
        piVar11[0xd] = -5;
        break;
      case 3:
        uVar7 = iVar4 - 1;
        uVar2 = 0xfffffffe;
        while (uVar7 < uVar2) {
          if ((int)uVar2 < 1) {
            uVar2 = -uVar2;
          }
          else {
            uVar2 = uVar7 * 2 - uVar2;
          }
        }
        piVar11[5] = param_2 + uVar2 * iVar12 * 2;
        uVar2 = 0xffffffff;
        while (uVar7 < uVar2) {
          if ((int)uVar2 < 1) {
            uVar2 = -uVar2;
          }
          else {
            uVar2 = uVar7 * 2 - uVar2;
          }
        }
        piVar11[0xd] = -1;
        piVar11[6] = param_2 + uVar2 * iVar12 * 2;
        break;
      case 4:
        iVar5 = iVar4 + -1;
        iVar1 = param_2 + iVar12 * 2;
        piVar11[6] = iVar1;
        iVar6 = iVar5;
        if (iVar5 < 1) {
          iVar6 = iVar12 * iVar5;
        }
        piVar11[8] = iVar1;
        piVar11[10] = iVar1;
        piVar11[5] = param_2;
        piVar11[7] = param_2;
        if (iVar5 < 1) {
          iVar1 = param_2 + iVar6 * 2;
        }
        piVar11[9] = param_2;
        piVar11[0xc] = iVar1;
        piVar11[0xd] = -5;
        piVar11[0xb] = param_2 + iVar12 * (iVar4 - 2U & (int)(iVar4 - 2U) >> 0x1f) * 2;
        break;
      case 5:
      case 6:
        piVar11[0xd] = 1;
        break;
      default:
        piVar11[0xd] = 0;
        break;
      case 8:
        uVar7 = iVar4 - 1;
        iVar4 = uVar7 * 2;
        uVar2 = 0xfffffffc;
        while (uVar7 < uVar2) {
          if ((int)uVar2 < 1) {
            uVar2 = -uVar2;
          }
          else {
            uVar2 = iVar4 - uVar2;
          }
        }
        piVar11[5] = param_2 + uVar2 * iVar12 * 2;
        uVar2 = 0xfffffffd;
        while (uVar7 < uVar2) {
          if ((int)uVar2 < 1) {
            uVar2 = -uVar2;
          }
          else {
            uVar2 = iVar4 - uVar2;
          }
        }
        piVar11[6] = param_2 + uVar2 * iVar12 * 2;
        uVar2 = 0xfffffffe;
        while (uVar7 < uVar2) {
          if ((int)uVar2 < 1) {
            uVar2 = -uVar2;
          }
          else {
            uVar2 = iVar4 - uVar2;
          }
        }
        piVar11[7] = param_2 + uVar2 * iVar12 * 2;
        uVar2 = 0xffffffff;
        while (uVar7 < uVar2) {
          if ((int)uVar2 < 1) {
            uVar2 = -uVar2;
          }
          else {
            uVar2 = iVar4 - uVar2;
          }
        }
        piVar11[0xd] = -3;
        piVar11[8] = param_2 + uVar2 * iVar12 * 2;
      }
      piVar11 = piVar11 + -9;
      bVar14 = uVar13 != 0;
      uVar13 = uVar13 - 1;
    } while (bVar14);
  }
  switch(param_6) {
  case 2:
    iVar12 = 7;
    iVar4 = 0xbf221;
    pcVar3 = (code *)&LAB_000be7b4_1;
    pcVar8 = FUN_000bef2c + 1;
    pcVar10 = FUN_000be89c + 1;
    break;
  case 3:
    iVar12 = 3;
    iVar4 = 0xbf30d;
    pcVar3 = (code *)&LAB_000be7b4_1;
    pcVar8 = (code *)&LAB_000beefc_1;
    pcVar10 = (code *)&LAB_000be7e4_1;
    break;
  case 4:
    iVar12 = 7;
    iVar4 = 0xbf3f9;
    pcVar3 = FUN_000bef80 + 1;
    pcVar8 = FUN_000bef2c + 1;
    pcVar10 = FUN_000be95c + 1;
    break;
  case 5:
  case 6:
    param_1[0xc] = (int)&LAB_000befd4_1;
    param_1[7] = 0xbf4f9;
    if (param_6 == 5) {
      puVar9 = &LAB_000beaac_1;
    }
    else {
      puVar9 = &LAB_000beb14_1;
    }
    param_1[0xd] = (int)puVar9;
    param_1[6] = 1;
    return 0;
  case 7:
    iVar12 = 0;
    iVar4 = 0xbf545;
    pcVar3 = (code *)&LAB_000bf0a0_1;
    pcVar8 = (code *)&LAB_000bf008_1;
    pcVar10 = (code *)&LAB_000beb84_1;
    break;
  case 8:
    param_1[7] = 0xbf77d;
    param_1[8] = (int)&LAB_000bf1ac_1;
    param_1[9] = (int)&LAB_000bf138_1;
    param_1[10] = (int)&LAB_000bf1e4_1;
    param_1[0xb] = (int)&LAB_000bf174_1;
    param_1[0xd] = 0xbeda9;
    param_1[6] = 5;
    return 0;
  default:
    av_log(0,0x10,"Unknown wavelet type %d\n",param_6,param_4);
    return 0xffffffff;
  }
  param_1[7] = iVar4;
  param_1[8] = (int)pcVar3;
  param_1[9] = (int)pcVar8;
  param_1[0xd] = (int)pcVar10;
  param_1[6] = iVar12;
  return 0;
}
