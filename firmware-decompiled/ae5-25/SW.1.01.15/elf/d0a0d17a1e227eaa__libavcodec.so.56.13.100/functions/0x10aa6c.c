// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0010a53c、memmove、FUN_000af4f8、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0010aa6c
// 地址：0x10aa6c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0010aa6c(undefined4 *param_1,short *param_2,int *param_3,int param_4,undefined4 param_5,
                 void *param_6,undefined4 *param_7,undefined4 *param_8,undefined2 *param_9,
                 int param_10)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  short *psVar10;
  undefined4 uVar11;
  short *psVar12;
  undefined4 uVar13;
  uint uVar14;
  short *psVar15;
  int iVar16;
  undefined2 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  short *local_124;
  int local_fc;
  undefined2 local_ea;
  undefined2 local_e8;
  undefined2 local_e6;
  undefined2 local_e4;
  undefined2 local_e2;
  undefined2 local_e0;
  undefined2 local_de;
  undefined2 local_dc;
  undefined2 local_da;
  undefined2 local_d8;
  undefined1 auStack_d4 [18];
  short asStack_c2 [34];
  short asStack_7e [45];

  memset(auStack_d4,0,0x42);
  uVar13 = *param_7;
  iVar6 = *(short *)(param_4 + 2) * 0x4666 + 0x4000 >> 0xf;
  asStack_c2[2] = (short)iVar6;
  iVar3 = *(short *)(param_4 + 4) * 0x26b8 + 0x4000 >> 0xf;
  local_ea = (undefined2)(*(short *)(param_4 + 2) * 0x599a + 0x4000 >> 0xf);
  iVar16 = *(short *)(param_4 + 6) * 0x154b + 0x4000 >> 0xf;
  iVar18 = *(short *)(param_4 + 8) * 0xbb6 + 0x4000 >> 0xf;
  local_e8 = (undefined2)(*(short *)(param_4 + 4) * 0x3eb9 + 0x4000 >> 0xf);
  iVar22 = *(short *)(param_4 + 10) * 0x671 + 0x4000 >> 0xf;
  asStack_c2[3] = (short)iVar3;
  asStack_c2[4] = (short)iVar16;
  iVar20 = *(short *)(param_4 + 0x12) * 0x97 + 0x4000 >> 0xf;
  local_e6 = (undefined2)(*(short *)(param_4 + 6) * 0x2be8 + 0x4000 >> 0xf);
  iVar19 = *(short *)(param_4 + 0x14) * 0x53 + 0x4000 >> 0xf;
  asStack_c2[5] = (short)iVar18;
  local_e4 = (undefined2)(*(short *)(param_4 + 8) * 0x1ebc + 0x4000 >> 0xf);
  local_dc = (undefined2)(*(short *)(param_4 + 0x10) * 0x761 + 0x4000 >> 0xf);
  local_d8 = (undefined2)(*(short *)(param_4 + 0x14) * 0x39d + 0x4000 >> 0xf);
  iVar7 = *(short *)(param_4 + 0xc) * 0x38b + 0x4000 >> 0xf;
  asStack_c2[7] = (short)iVar7;
  iVar8 = *(short *)(param_4 + 0xe) * 499 + 0x4000 >> 0xf;
  asStack_c2[8] = (short)iVar8;
  local_de = (undefined2)(*(short *)(param_4 + 0xe) * 0xa8b + 0x4000 >> 0xf);
  iVar21 = *(short *)(param_4 + 0x10) * 0x112 + 0x4000 >> 0xf;
  asStack_c2[6] = (short)iVar22;
  local_e2 = (undefined2)(*(short *)(param_4 + 10) * 0x1584 + 0x4000 >> 0xf);
  local_e0 = (undefined2)(*(short *)(param_4 + 0xc) * 0xf10 + 0x4000 >> 0xf);
  asStack_c2[9] = (short)iVar21;
  asStack_c2[10] = (short)iVar20;
  local_da = (undefined2)(*(short *)(param_4 + 0x12) * 0x52a + 0x4000 >> 0xf);
  asStack_c2[0xb] = (short)iVar19;
  uVar9 = param_7[1];
  uVar11 = param_7[2];
  *(undefined4 *)(param_9 + -4) = param_7[3];
  *(undefined4 *)(param_9 + -10) = uVar13;
  *(undefined4 *)(param_9 + -8) = uVar9;
  *(undefined4 *)(param_9 + -6) = uVar11;
  *(undefined4 *)(param_9 + -2) = param_7[4];
  if (-1 < param_10 + -1) {
    local_124 = (short *)((param_10 + 0x7ffffff6) * 2 + 0x144 + (int)param_6);
    psVar15 = param_9 + param_10 + 0x7ffffff6;
    do {
      psVar12 = psVar15 + -1;
      local_124 = local_124 + -1;
      *local_124 = psVar15[9] +
                   (short)(iVar19 * *psVar12 +
                           iVar20 * *psVar15 +
                           iVar21 * psVar15[1] +
                           iVar8 * psVar15[2] +
                           iVar7 * psVar15[3] +
                           iVar22 * psVar15[4] +
                           iVar18 * psVar15[5] +
                           iVar16 * psVar15[6] + iVar3 * psVar15[7] + iVar6 * psVar15[8] + 0x800 >>
                          0xc);
      psVar15 = psVar12;
    } while (param_9 + -10 != psVar12);
  }
  local_fc = param_10 + 0x7ffffff6;
  psVar15 = asStack_7e + 1;
  iVar18 = local_fc * 2;
  uVar13 = *(undefined4 *)(param_9 + local_fc);
  uVar11 = *(undefined4 *)(param_9 + param_10 + 0x7ffffff8);
  uVar9 = *(undefined4 *)(param_9 + param_10 + 0x7ffffffc);
  param_7[2] = *(undefined4 *)(param_9 + param_10 + 0x7ffffffa);
  param_7[1] = uVar11;
  param_7[3] = uVar9;
  *param_7 = uVar13;
  param_7[4] = *(undefined4 *)(param_9 + param_10 + 0x7ffffffe);
  iVar16 = *param_3;
  iVar3 = FUN_0010a53c(param_1,param_5,param_6,psVar15,param_10);
  if (iVar3 < iVar16) {
    iVar3 = *param_3;
  }
  else {
    iVar3 = FUN_0010a53c(param_1,param_5,param_6,psVar15,param_10);
  }
  psVar12 = asStack_c2 + 2;
  iVar16 = iVar18 + 0x14;
  psVar10 = asStack_c2 + 1;
  *param_3 = iVar3;
  memmove(param_6,(void *)((int)param_6 + iVar16),0x130);
  asStack_c2[1] = 0x1000;
  FUN_000af4f8(psVar12,&local_ea,psVar12,0x16,10,0,0,0x800);
  uVar4 = (*(code *)*param_1)(psVar10,psVar10,0x14);
  uVar5 = (*(code *)*param_1)(psVar10,psVar12,0x14);
  uVar14 = 0x11 - LZCOUNT(uVar4 | 1);
  if (0 < (int)uVar14) {
    uVar4 = (int)uVar4 >> (uVar14 & 0xff);
  }
  if (0 < (int)uVar14) {
    uVar5 = (int)uVar5 >> (uVar14 & 0xff);
  }
  if ((int)uVar4 < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) || uVar4 == 0) {
    iVar6 = 0;
    iVar20 = 0x800;
    iVar22 = 0;
    FUN_000af4f8(param_8 + 5,&local_ea,psVar15,param_10,10,0,0,0x800);
    iVar21 = 0xc;
    uVar9 = *(undefined4 *)((int)param_8 + iVar16);
    uVar11 = *(undefined4 *)((int)param_8 + iVar18 + 0x1c);
    uVar13 = *(undefined4 *)((int)param_8 + iVar18 + 0x20);
    param_8[1] = *(undefined4 *)((int)param_8 + iVar18 + 0x18);
    param_8[2] = uVar11;
    param_8[3] = uVar13;
    *param_8 = uVar9;
    param_8[4] = *(undefined4 *)((int)param_8 + iVar18 + 0x24);
    iVar3 = 0x800;
  }
  else {
    psVar12 = asStack_c2;
    iVar3 = 0;
    do {
      psVar12 = psVar12 + 1;
      uVar14 = (uint)*psVar12;
      if ((int)uVar14 < 0) {
        uVar14 = -uVar14;
      }
      iVar3 = iVar3 + (uVar14 & 0xffff);
    } while (psVar12 != asStack_c2 + 0x14);
    if ((0x400 < iVar3 >> 2) && (iVar3 = FUN_003e7d00(0x2000000), 0 < param_10)) {
      psVar12 = asStack_7e;
      psVar10 = psVar12 + param_10 + -0x80000000;
      do {
        psVar12 = psVar12 + 1;
        *psVar12 = (short)(iVar3 * *psVar12 + 0x4000 >> 0xf);
      } while (psVar12 != psVar10);
    }
    sVar2 = FUN_003e7d00(uVar5 * -0x8000,uVar4);
    FUN_000af4f8(param_8 + 5,&local_ea,psVar15,param_10,10,0,0,0x800);
    uVar13 = *(undefined4 *)((int)param_8 + iVar16);
    uVar9 = *(undefined4 *)((int)param_8 + iVar18 + 0x1c);
    uVar11 = *(undefined4 *)((int)param_8 + iVar18 + 0x20);
    param_8[1] = *(undefined4 *)((int)param_8 + iVar18 + 0x18);
    param_8[2] = uVar9;
    param_8[3] = uVar11;
    *param_8 = uVar13;
    param_8[4] = *(undefined4 *)((int)param_8 + iVar18 + 0x24);
    if (sVar2 < 1) {
      iVar22 = sVar2 * 0x7333 + 0x4000;
      iVar20 = 0x800;
      uVar9 = 0x4000000;
      iVar21 = 0xc;
      iVar3 = iVar22 >> 0xf;
      sVar2 = (short)iVar3;
    }
    else {
      iVar20 = 0x4000;
      iVar22 = sVar2 * 0x199a + 0x4000;
      iVar21 = 0xf;
      uVar9 = 0x20000000;
      iVar3 = -(iVar22 >> 0xf);
      sVar2 = -(short)(iVar22 >> 0xf);
    }
    iVar22 = iVar22 >> 0x10;
    iVar6 = iVar22 * *param_2 * 2;
    if ((iVar3 + 0x10000U & 0xffff0000) == 0) {
      iVar3 = FUN_003e7d00(uVar9,(int)(short)(sVar2 + -0x8000));
    }
    else {
      iVar3 = iVar20;
    }
  }
  psVar15 = (short *)((int)param_8 + iVar18 + 0x26);
  sVar2 = *(short *)((int)param_8 + iVar18 + 0x26);
  if (0 < param_10 + -1) {
    puVar17 = param_9 + param_10 + -0x80000000;
    do {
      sVar1 = *psVar15;
      psVar15 = psVar15 + -1;
      puVar17 = puVar17 + -1;
      *puVar17 = (short)(iVar20 + iVar3 * (iVar22 * *psVar15 * 2 + sVar1 * 0x8000 + 0x4000 >> 0xf) *
                                  2 >> iVar21);
    } while (puVar17 != param_9 + 1);
  }
  *param_9 = (short)(iVar20 + iVar3 * (iVar6 + *(short *)(param_8 + 5) * 0x8000 + 0x4000 >> 0xf) * 2
                    >> iVar21);
  *param_2 = sVar2;
  return;
}
