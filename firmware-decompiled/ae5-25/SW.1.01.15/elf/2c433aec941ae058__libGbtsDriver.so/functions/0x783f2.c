// 功能：bcm20704 补丁 0xd0d36，按两个维度遍历采样缓冲，更新 +0x88 起的分道索引，越过 +0x90 界限时搬移历史样本并重置索引，对乘加结果作有符号饱和后交错写出半字。
// 名称：FUN_000783f2
// 地址：0x783f2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm20704 补丁 0xd0d36。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000783f2(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iStack_3c;

  iVar42 = (int)*(short *)(param_1 + 6);
  sVar1 = *(short *)(param_1 + 8);
  iVar19 = *(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x90) * 4;
  iVar20 = *(int *)(param_1 + 0x7c);
  iStack_3c = *(int *)(param_1 + 0x80);
  for (iVar21 = 0; iVar21 < sVar1; iVar21 = iVar21 + 1) {
    iVar41 = iVar21 * iVar42 * 4;
    for (iVar22 = 0; iVar22 < iVar42; iVar22 = iVar22 + 1) {
      iVar41 = iVar41 + iVar22;
      iVar36 = param_1 + iVar22 * 4;
      iVar39 = *(int *)(param_1 + 0x90);
      iVar23 = *(int *)(iVar36 + 0x88) + 8;
      *(int *)(iVar36 + 0x88) = iVar23;
      iVar39 = (iVar39 + 0xa0) * iVar22;
      if (*(int *)(param_1 + 0x90) < iVar23) {
        iVar23 = iVar19 + iVar39 * 4;
        puVar24 = (undefined4 *)(iVar23 + 0x13c);
        puVar32 = (undefined4 *)(iVar23 + *(int *)(param_1 + 0x90) * -4 + 0x11c);
        iVar23 = 8;
        do {
          *puVar24 = *puVar32;
          puVar24[-1] = puVar32[-1];
          puVar24[-2] = puVar32[-2];
          puVar24[-3] = puVar32[-3];
          puVar24[-4] = puVar32[-4];
          puVar24[-5] = puVar32[-5];
          puVar33 = puVar32 + -7;
          puVar25 = puVar24 + -7;
          puVar24[-6] = puVar32[-6];
          puVar32 = puVar32 + -8;
          puVar24 = puVar24 + -8;
          *puVar25 = *puVar33;
          iVar23 = iVar23 + -1;
        } while (-1 < iVar23);
        iVar23 = 0;
        *(undefined4 *)(iVar36 + 0x88) = 0;
      }
      else {
        iVar23 = *(int *)(iVar36 + 0x88);
      }
      iVar40 = iVar19 + (iVar39 - iVar23) * 4;
      func_0x000bd618(iStack_3c,iVar40);
      uVar26 = *(int *)(iVar40 + 0x130) + *(int *)(iVar40 + 0x30);
      uVar27 = *(int *)(iVar40 + 0x40) - *(int *)(iVar40 + 0x100);
      uVar34 = *(int *)(iVar40 + 0xf0) + *(int *)(iVar40 + 0x70);
      uVar35 = *(int *)(iVar40 + 0x80) - *(int *)(iVar40 + 0xc0);
      iVar23 = -((int)(((int)*(uint *)(iVar40 + 0xb0) >> 0x1f) * _DAT_000d0f0c +
                       (int)((ulonglong)*(uint *)(iVar40 + 0xb0) * (ulonglong)_DAT_000d0f0c >> 0x20)
                      + ((int)uVar26 >> 0x1f) * _DAT_000d0efc +
                        (int)((ulonglong)uVar26 * (ulonglong)_DAT_000d0efc >> 0x20) +
                        ((int)uVar27 >> 0x1f) * _DAT_000d0f00 +
                        (int)((ulonglong)uVar27 * (ulonglong)_DAT_000d0f00 >> 0x20) +
                        ((int)uVar34 >> 0x1f) * _DAT_000d0f04 +
                        (int)((ulonglong)uVar34 * (ulonglong)_DAT_000d0f04 >> 0x20) +
                        ((int)uVar35 >> 0x1f) * _DAT_000d0f08 +
                        (int)((ulonglong)uVar35 * (ulonglong)_DAT_000d0f08 >> 0x20)) >> 0xb);
      uVar9 = SignedSaturate(iVar23,0xf);
      SignedDoesSaturate(iVar23,0xf);
      *(short *)(iVar20 + iVar41 * 2) = (short)uVar9;
      uVar26 = *(uint *)(iVar40 + 0x13c);
      uVar10 = (ulonglong)_DAT_000d0f10;
      iVar23 = ((int)uVar26 >> 0x1f) * _DAT_000d0f10;
      uVar27 = *(uint *)(iVar40 + 0x10c);
      uVar11 = (ulonglong)_DAT_000d1184;
      iVar36 = ((int)uVar27 >> 0x1f) * _DAT_000d1184;
      uVar34 = *(uint *)(iVar40 + 0xfc);
      uVar12 = (ulonglong)_DAT_000d1188;
      iVar39 = ((int)uVar34 >> 0x1f) * _DAT_000d1188;
      uVar35 = *(uint *)(iVar40 + 0xcc);
      uVar13 = (ulonglong)_DAT_000d118c;
      iVar2 = ((int)uVar35 >> 0x1f) * _DAT_000d118c;
      uVar28 = *(uint *)(iVar40 + 0xbc);
      uVar14 = (ulonglong)_DAT_000d1190;
      iVar3 = ((int)uVar28 >> 0x1f) * _DAT_000d1190;
      uVar29 = *(uint *)(iVar40 + 0x8c);
      uVar15 = (ulonglong)_DAT_000d1194;
      iVar4 = ((int)uVar29 >> 0x1f) * _DAT_000d1194;
      iVar37 = *(int *)(iVar40 + 0x7c);
      lVar7 = (longlong)_DAT_000d1198;
      uVar30 = *(uint *)(iVar40 + 0x4c);
      uVar16 = (ulonglong)_DAT_000d119c;
      iVar5 = ((int)uVar30 >> 0x1f) * _DAT_000d119c;
      iVar38 = *(int *)(iVar40 + 0x3c);
      lVar8 = (longlong)_DAT_000d11a0;
      uVar31 = *(uint *)(iVar40 + 0xc);
      uVar17 = (ulonglong)_DAT_000d11a4;
      iVar6 = ((int)uVar31 >> 0x1f) * _DAT_000d11a4;
      iVar18 = -((int)(((int)*(uint *)(iVar40 + 0xb4) >> 0x1f) * _DAT_000d1194 +
                       (int)((ulonglong)*(uint *)(iVar40 + 0xb4) * (ulonglong)_DAT_000d1194 >> 0x20)
                       + ((int)*(uint *)(iVar40 + 0x84) >> 0x1f) * _DAT_000d1190 +
                         (int)((ulonglong)*(uint *)(iVar40 + 0x84) * (ulonglong)_DAT_000d1190 >>
                              0x20) +
                         ((int)*(uint *)(iVar40 + 0x34) >> 0x1f) * _DAT_000d1184 +
                         (int)((ulonglong)*(uint *)(iVar40 + 0x34) * (ulonglong)_DAT_000d1184 >>
                              0x20) +
                         ((int)*(uint *)(iVar40 + 4) >> 0x1f) * _DAT_000d0f10 +
                         (int)((ulonglong)*(uint *)(iVar40 + 4) * (ulonglong)_DAT_000d0f10 >> 0x20)
                         + ((int)*(uint *)(iVar40 + 0x44) >> 0x1f) * _DAT_000d1188 +
                           (int)((ulonglong)*(uint *)(iVar40 + 0x44) * (ulonglong)_DAT_000d1188 >>
                                0x20) +
                         ((int)*(uint *)(iVar40 + 0x74) >> 0x1f) * _DAT_000d118c +
                         (int)((ulonglong)*(uint *)(iVar40 + 0x74) * (ulonglong)_DAT_000d118c >>
                              0x20) +
                       (int)((ulonglong)
                             ((longlong)*(int *)(iVar40 + 0xc4) * (longlong)_DAT_000d1198) >> 0x20)
                       + ((int)*(uint *)(iVar40 + 0xf4) >> 0x1f) * _DAT_000d119c +
                         (int)((ulonglong)*(uint *)(iVar40 + 0xf4) * (ulonglong)_DAT_000d119c >>
                              0x20) +
                       (int)((ulonglong)
                             ((longlong)*(int *)(iVar40 + 0x104) * (longlong)_DAT_000d11a0) >> 0x20)
                      + ((int)*(uint *)(iVar40 + 0x134) >> 0x1f) * _DAT_000d11a4 +
                        (int)((ulonglong)*(uint *)(iVar40 + 0x134) * (ulonglong)_DAT_000d11a4 >>
                             0x20)) >> 0xb);
      uVar9 = SignedSaturate(iVar18,0xf);
      SignedDoesSaturate(iVar18,0xf);
      *(short *)(iVar20 + (iVar41 + iVar42) * 2) = (short)uVar9;
      iVar23 = -(iVar6 + (int)(uVar31 * uVar17 >> 0x20) +
                 (int)((ulonglong)(iVar38 * lVar8) >> 0x20) +
                 iVar5 + (int)(uVar30 * uVar16 >> 0x20) +
                 (int)((ulonglong)(iVar37 * lVar7) >> 0x20) +
                 iVar4 + (int)(uVar29 * uVar15 >> 0x20) +
                 iVar3 + (int)(uVar28 * uVar14 >> 0x20) +
                 iVar36 + (int)(uVar27 * uVar11 >> 0x20) + iVar23 + (int)(uVar26 * uVar10 >> 0x20) +
                 iVar39 + (int)(uVar34 * uVar12 >> 0x20) + iVar2 + (int)(uVar35 * uVar13 >> 0x20) >>
                0xb);
      uVar9 = SignedSaturate(iVar23,0xf);
      SignedDoesSaturate(iVar23,0xf);
      *(short *)(iVar20 + (iVar42 * 3 + iVar41) * 2) = (short)uVar9;
      uVar26 = *(int *)(iVar40 + 8) + *(int *)(iVar40 + 0x138);
      uVar27 = *(int *)(iVar40 + 0x38) + *(int *)(iVar40 + 0x108);
      uVar34 = *(int *)(iVar40 + 0xf8) + *(int *)(iVar40 + 0x48);
      uVar35 = *(int *)(iVar40 + 0x88) + *(int *)(iVar40 + 0xb8);
      iVar23 = -((int)(((int)uVar35 >> 0x1f) * _DAT_000d11b8 +
                       (int)((ulonglong)uVar35 * (ulonglong)_DAT_000d11b8 >> 0x20) +
                      (int)((ulonglong)
                            ((longlong)(*(int *)(iVar40 + 0x78) + *(int *)(iVar40 + 200)) *
                            (longlong)_DAT_000d11b4) >> 0x20) +
                      ((int)uVar34 >> 0x1f) * _DAT_000d11b0 +
                      (int)((ulonglong)uVar34 * (ulonglong)_DAT_000d11b0 >> 0x20) +
                      ((int)uVar26 >> 0x1f) * _DAT_000d11a8 +
                      (int)((ulonglong)uVar26 * (ulonglong)_DAT_000d11a8 >> 0x20) +
                      ((int)uVar27 >> 0x1f) * _DAT_000d11ac +
                      (int)((ulonglong)uVar27 * (ulonglong)_DAT_000d11ac >> 0x20)) >> 0xb);
      uVar9 = SignedSaturate(iVar23,0xf);
      SignedDoesSaturate(iVar23,0xf);
      *(short *)(iVar20 + (iVar41 + iVar42 * 2) * 2) = (short)uVar9;
      iStack_3c = iStack_3c + 0x10;
    }
  }
  return;
}
