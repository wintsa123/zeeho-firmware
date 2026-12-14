// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008bc94、LZCOUNT、memcpy、FUN_0008bf4c，操作全局量 DAT_000c2a16、DAT_000c2a28，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008bf90
// 地址：0x8bf90
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008bf90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,int param_8)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  short sVar15;
  int local_b0;
  uint *local_a0;
  int aiStack_78 [10];
  int aiStack_50 [11];

  if (0 < param_1[0x1f]) {
    piVar11 = param_1 + 0x2c;
    sVar1 = -0x8000;
    local_a0 = (uint *)(param_8 + -4);
    local_b0 = 0;
    piVar13 = param_1;
    do {
      local_b0 = local_b0 + 1;
      uVar9 = 0;
      FUN_0008bc94(param_2,param_4,param_3,piVar11,piVar13[0x15],piVar13[0x16],param_5,param_6,
                   *param_1);
      iVar5 = piVar11[0xc];
      piVar10 = (int *)param_1[0x21];
      if (iVar5 < 1) {
        iVar5 = 1;
      }
      uVar4 = 1 - LZCOUNT(iVar5);
      iVar3 = piVar10[5];
      iVar6 = -0x80000000 - (iVar5 << (LZCOUNT(iVar5) - 1U & 0xff));
      iVar14 = piVar10[3];
      iVar12 = piVar10[4];
      psVar2 = &DAT_000c2a16;
      iVar5 = iVar6;
      sVar15 = sVar1;
      while( true ) {
        uVar9 = (uint)((uint6)((int6)iVar5 * (int6)sVar15 + (int6)(int)uVar9 * 0x10000) >> 0x10);
        iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar6) >> 0x20) << 1;
        if (psVar2 == (short *)&DAT_000c2a28) break;
        sVar15 = *psVar2;
        psVar2 = psVar2 + 1;
      }
      iVar5 = (int)((longlong)(int)uVar9 * 0x71547653 + ((ulonglong)uVar9 << 0x20) >> 0x20);
      if (uVar4 == 0) {
        uVar9 = 5;
LAB_0008c2ca:
        iVar5 = iVar5 >> (uVar9 & 0xff);
      }
      else {
        if ((int)uVar4 < 0) {
          uVar9 = ~uVar4;
        }
        else {
          uVar9 = uVar4;
        }
        iVar6 = LZCOUNT(uVar9);
        iVar5 = (iVar5 >> (0x20U - iVar6 & 0xff)) + (uVar4 << (iVar6 - 2U & 0xff));
        if ((int)(0x1bU - iVar6) < 1) {
          uVar9 = iVar6 - 0x1b;
          goto LAB_0008c2ca;
        }
        iVar5 = iVar5 << (0x1bU - iVar6 & 0xff);
      }
      iVar6 = piVar11[0xd];
      uVar9 = 0;
      if (iVar6 < 1) {
        iVar6 = 1;
      }
      uVar4 = 1 - LZCOUNT(iVar6);
      iVar7 = -0x80000000 - (iVar6 << (LZCOUNT(iVar6) - 1U & 0xff));
      psVar2 = &DAT_000c2a16;
      iVar6 = iVar7;
      sVar15 = sVar1;
      while( true ) {
        uVar9 = (uint)((uint6)((int6)iVar6 * (int6)sVar15 + (int6)(int)uVar9 * 0x10000) >> 0x10);
        iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar7) >> 0x20) << 1;
        if (psVar2 == (short *)&DAT_000c2a28) break;
        sVar15 = *psVar2;
        psVar2 = psVar2 + 1;
      }
      iVar6 = (int)((longlong)(int)uVar9 * 0x71547653 + ((ulonglong)uVar9 << 0x20) >> 0x20);
      if (uVar4 == 0) {
        uVar9 = 5;
LAB_0008c2c2:
        iVar6 = iVar6 >> (uVar9 & 0xff);
      }
      else {
        if ((int)uVar4 < 0) {
          uVar9 = ~uVar4;
        }
        else {
          uVar9 = uVar4;
        }
        iVar7 = LZCOUNT(uVar9);
        iVar6 = (iVar6 >> (0x20U - iVar7 & 0xff)) + (uVar4 << (iVar7 - 2U & 0xff));
        if ((int)(0x1bU - iVar7) < 1) {
          uVar9 = iVar7 - 0x1b;
          goto LAB_0008c2c2;
        }
        iVar6 = iVar6 << (0x1bU - iVar7 & 0xff);
      }
      iVar7 = piVar11[0x12] + 1;
      if (iVar7 < 1) {
        iVar7 = -0x20000000;
      }
      else {
        uVar4 = 1 - LZCOUNT(iVar7);
        iVar8 = -0x80000000 - (iVar7 << (LZCOUNT(iVar7) - 1U & 0xff));
        uVar9 = 0;
        psVar2 = &DAT_000c2a16;
        iVar7 = iVar8;
        sVar15 = sVar1;
        while( true ) {
          uVar9 = (uint)((uint6)((int6)iVar7 * (int6)sVar15 + (int6)(int)uVar9 * 0x10000) >> 0x10);
          iVar7 = (int)((ulonglong)((longlong)iVar7 * (longlong)iVar8) >> 0x20) << 1;
          if (psVar2 == (short *)&DAT_000c2a28) break;
          sVar15 = *psVar2;
          psVar2 = psVar2 + 1;
        }
        iVar7 = (int)((longlong)(int)uVar9 * 0x71547653 + ((ulonglong)uVar9 << 0x20) >> 0x20);
        if (uVar4 == 0) {
          uVar9 = 5;
        }
        else {
          if ((int)uVar4 < 0) {
            uVar9 = ~uVar4;
          }
          else {
            uVar9 = uVar4;
          }
          iVar8 = LZCOUNT(uVar9);
          iVar7 = (iVar7 >> (0x20U - iVar8 & 0xff)) + (uVar4 << (iVar8 - 2U & 0xff));
          if (0 < (int)(0x1bU - iVar8)) {
            iVar7 = (iVar7 << (0x1bU - iVar8 & 0xff)) + 0x60000000;
            goto LAB_0008c1b2;
          }
          uVar9 = iVar8 - 0x1b;
        }
        iVar7 = (iVar7 >> (uVar9 & 0xff)) + 0x60000000;
      }
LAB_0008c1b2:
      memcpy(aiStack_78,(void *)*piVar10,iVar14 << 2);
      memcpy(aiStack_50,(void *)piVar10[1],iVar12 << 2);
      iVar8 = piVar13[1];
      if (iVar8 < iVar14) {
        aiStack_78[iVar8] = *(int *)(*piVar10 + iVar8 * 4) + 0x400000;
      }
      if (0 < iVar8) {
        aiStack_78[iVar8 + -1] = *(int *)(*piVar10 + (iVar8 + 0x3fffffff) * 4) + -0x400000;
      }
      iVar8 = piVar13[0xb];
      if (iVar8 < iVar12) {
        aiStack_50[iVar8] = *(int *)(piVar10[1] + iVar8 * 4) + 0x400000;
      }
      if (0 < iVar8) {
        aiStack_78[iVar8 + 9] = *(int *)(piVar10[1] + (iVar8 + 0x3fffffff) * 4) + -0x400000;
      }
      piVar11 = piVar11 + 0x13;
      iVar6 = FUN_0008bf4c((int)((ulonglong)((longlong)(iVar6 + 0x27dcf680) * 0x60000000) >> 0x20),
                           aiStack_78,iVar14);
      iVar5 = FUN_0008bf4c((int)((ulonglong)((longlong)(iVar5 + 0x27dcf680) * 0x60000000) >> 0x20),
                           aiStack_50,iVar12);
      iVar3 = FUN_0008bf4c((int)((ulonglong)((longlong)iVar7 * 0x60000000) >> 0x20),piVar10[2],iVar3
                          );
      piVar13[1] = iVar6;
      piVar13[0xb] = iVar5;
      iVar5 = iVar5 + iVar6 * 5;
      if (param_7 == 1) {
        iVar5 = piVar10[iVar5 + 0x1f];
      }
      else {
        iVar5 = piVar10[iVar5 + 6];
      }
      iVar6 = param_1[0x1f];
      local_a0 = local_a0 + 1;
      *local_a0 = iVar5 + piVar10[iVar3 + 0x38] & ~(iVar5 + piVar10[iVar3 + 0x38] >> 0x1f);
      piVar13 = piVar13 + 1;
    } while (local_b0 < iVar6);
  }
  return;
}
