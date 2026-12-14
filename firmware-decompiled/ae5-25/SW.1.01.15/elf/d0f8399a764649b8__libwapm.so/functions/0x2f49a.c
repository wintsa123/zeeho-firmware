// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 WebRtcSpl_ComplexBitReverse、WebRtcSpl_ComplexIFFT、memcpy，操作全局量 DAT_000459c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002f49a
// 地址：0x2f49a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002f49a(int param_1,undefined2 *param_2,undefined2 *param_3,int param_4,int param_5)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  short *psVar5;
  short sVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  int iVar11;
  short *psVar12;
  undefined2 *puVar13;
  uint uVar14;
  short *psVar15;
  uint uVar16;
  short *psVar17;

  puVar13 = param_2;
  puVar4 = param_2;
  puVar9 = param_3;
  do {
    uVar7 = puVar9[2];
    puVar10 = puVar9 + 2;
    puVar13[2] = uVar7;
    puVar4[0xfe] = uVar7;
    puVar13[3] = -puVar9[3];
    puVar4[0xff] = puVar9[3];
    puVar13 = puVar13 + 2;
    puVar4 = puVar4 + -2;
    puVar9 = puVar10;
  } while (puVar10 != param_3 + 0x7e);
  *param_2 = *param_3;
  param_2[1] = -param_3[1];
  param_2[0x80] = param_3[0x80];
  uVar2 = param_3[0x81];
  param_2[0x81] = (short)-(uint)uVar2;
  WebRtcSpl_ComplexBitReverse(param_2,7,param_3,-(uint)uVar2,param_1,param_5,param_3);
  iVar3 = WebRtcSpl_ComplexIFFT(param_2,7,1);
  iVar11 = 0;
  do {
    param_2[iVar11] = param_2[iVar11 * 2];
    iVar11 = iVar11 + 1;
  } while (iVar11 != 0x80);
  psVar12 = (short *)(param_4 + -2);
  puVar13 = (undefined2 *)(*(int *)(param_1 + 0x3e74) + -2);
  psVar5 = param_2 + -1;
  psVar15 = (short *)&DAT_000459c0;
  psVar17 = (short *)&WebRtcAecm_kSqrtHanning;
  do {
    psVar1 = psVar5 + 1;
    iVar8 = ((int)*psVar1 * (int)*psVar17 + 0x2000) * 4;
    iVar11 = iVar8 >> 0x10;
    *psVar1 = (short)((uint)iVar8 >> 0x10);
    uVar14 = (uint)*(short *)(param_1 + 0x3698);
    uVar16 = iVar3 - uVar14;
    if (-1 < (int)uVar16) {
      iVar11 = iVar11 << (uVar16 & 0xff);
    }
    else {
      uVar14 = uVar14 - iVar3;
    }
    if (-1 >= (int)uVar16) {
      iVar11 = iVar11 >> (uVar14 & 0xff);
    }
    iVar11 = iVar11 + (short)puVar13[1];
    if (iVar11 < 0x8000) {
      if (iVar11 < -0x8000) {
        sVar6 = -0x8000;
      }
      else {
        sVar6 = (short)iVar11;
      }
    }
    else {
      sVar6 = 0x7fff;
    }
    *psVar1 = sVar6;
    psVar12 = psVar12 + 1;
    *psVar12 = sVar6;
    uVar14 = (uint)*(short *)(param_1 + 0x3698);
    uVar16 = iVar3 - uVar14;
    if ((int)uVar16 < 0) {
      uVar14 = uVar14 - iVar3;
    }
    iVar11 = (int)psVar5[0x41] * (int)*psVar15 >> 0xe;
    if ((int)uVar16 < 0) {
      iVar11 = iVar11 >> (uVar14 & 0xff);
    }
    else {
      iVar11 = iVar11 << (uVar16 & 0xff);
    }
    if (iVar11 < 0x8000) {
      if (iVar11 < -0x8000) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = (undefined2)iVar11;
      }
    }
    else {
      uVar7 = 0x7fff;
    }
    puVar13 = puVar13 + 1;
    *puVar13 = uVar7;
    psVar5 = psVar1;
    psVar15 = psVar15 + -1;
    psVar17 = psVar17 + 1;
  } while (param_2 + 0x3f != psVar1);
  memcpy(*(void **)(param_1 + 0x3e68),(void *)((int)*(void **)(param_1 + 0x3e68) + 0x80),0x80);
  memcpy(*(void **)(param_1 + 0x3e70),(void *)((int)*(void **)(param_1 + 0x3e70) + 0x80),0x80);
  if (param_5 == 0) {
    return;
  }
  memcpy(*(void **)(param_1 + 0x3e6c),(void *)((int)*(void **)(param_1 + 0x3e6c) + 0x80),0x80);
  return;
}
