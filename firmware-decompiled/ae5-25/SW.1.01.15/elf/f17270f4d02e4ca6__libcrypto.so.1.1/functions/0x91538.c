// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN_00090cb4、SUB168、VectorAdd、VectorSub，操作全局量 LAB_00091602，根据条件分支处理，包含循环遍历。
// 名称：FUN_00091538
// 地址：0x91538
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00091538(undefined4 *param_1,int *param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  uint *puVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined4 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];

  uVar17 = *(uint *)(param_3 + 0x1c);
  if (uVar17 == 0) {
    param_1[1] = 0;
    return 1;
  }
  uVar18 = uVar17 * 2;
  iVar5 = FUN_00090cb4(param_2,uVar18);
  if (iVar5 == 0) {
    return 0;
  }
  uVar20 = *(undefined4 *)(param_3 + 0x18);
  pauVar15 = (undefined1 (*) [16])*param_2;
  iVar5 = param_2[1];
  param_2[3] = param_2[3] ^ *(uint *)(param_3 + 0x24);
  if ((int)uVar18 < 1) goto LAB_00091602;
  if (uVar18 - 1 < 3) {
    iVar9 = 1;
    *(uint *)*pauVar15 = *(uint *)*pauVar15 & -iVar5 >> 0x1f;
  }
  else {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x400000004;
    auVar2._8_8_ = CONCAT44(iVar5,iVar5);
    auVar2._0_8_ = CONCAT44(iVar5,iVar5);
    auVar21._8_8_ = 0x300000002;
    auVar21._0_8_ = 0x100000000;
    pauVar11 = pauVar15;
    do {
      auVar22 = VectorAdd(auVar21,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
      auVar21 = VectorSub(auVar21,auVar2,4);
      auVar21 = VectorSignedFixedToFloat(auVar21,0x1f);
      *(longlong *)*pauVar11 = SUB168(auVar21 & *pauVar11,0);
      *(longlong *)(*pauVar11 + 8) = SUB168(auVar21 & *pauVar11,8);
      pauVar11 = pauVar11 + 1;
      auVar21 = auVar22;
    } while (pauVar11 != pauVar15 + ((uVar17 & 0x7fffffff) >> 1));
    uVar6 = uVar18 & 0xfffffffc;
    if ((uVar17 & 1) == 0) goto LAB_00091602;
    iVar9 = uVar6 + 1;
    *(uint *)(*pauVar15 + uVar6 * 4) =
         *(uint *)(*pauVar15 + uVar6 * 4) & (int)(uVar6 - iVar5) >> 0x1f;
    if ((int)uVar18 <= iVar9) goto LAB_00091602;
  }
  *(uint *)(*pauVar15 + iVar9 * 4) = *(uint *)(*pauVar15 + iVar9 * 4) & iVar9 - iVar5 >> 0x1f;
  if (iVar9 + 1 < (int)uVar18) {
    *(uint *)(*pauVar15 + iVar9 * 4 + 4) =
         *(uint *)(*pauVar15 + iVar9 * 4 + 4) & (iVar9 + 1) - iVar5 >> 0x1f;
  }
LAB_00091602:
  iVar5 = *(int *)(param_3 + 0x40);
  param_2[1] = uVar18;
  if ((int)uVar17 < 1) {
    iVar5 = FUN_00090cb4(param_1,uVar17);
    if (iVar5 != 0) {
      iVar5 = param_2[3];
      iVar9 = *param_2;
      param_1[1] = uVar17;
      param_1[3] = iVar5;
      FUN_0008aa6c(*param_1,iVar9 + uVar17 * 4,uVar20,uVar17);
      return 1;
    }
  }
  else {
    iVar9 = uVar17 * 4;
    uVar18 = 0;
    iVar14 = 0;
    puVar19 = (uint *)(pauVar15[-1] + iVar9 + 0xc);
    do {
      uVar18 = uVar18 + 1;
      iVar7 = FUN_0008a688(pauVar15,uVar20,uVar17,*(int *)*pauVar15 * iVar5);
      puVar19 = puVar19 + 1;
      uVar12 = *puVar19;
      uVar6 = iVar7 + iVar14 + uVar12;
      *puVar19 = uVar6;
      if (uVar12 != uVar6) {
        iVar14 = 1;
      }
      if (uVar12 < uVar6) {
        iVar14 = 0;
      }
      pauVar15 = (undefined1 (*) [16])(*pauVar15 + 4);
    } while (uVar17 != uVar18);
    iVar5 = FUN_00090cb4(param_1,uVar17);
    if (iVar5 != 0) {
      iVar7 = *param_2;
      puVar19 = (uint *)*param_1;
      iVar5 = param_2[3];
      puVar16 = (uint *)(iVar7 + iVar9);
      param_1[1] = uVar17;
      param_1[3] = iVar5;
      iVar5 = FUN_0008aa6c(puVar19,puVar16,uVar20,uVar17);
      uVar18 = iVar14 - iVar5;
      if (uVar17 - 1 < 4 || puVar16 < puVar19 + 4 && puVar19 < (uint *)(iVar9 + 0x10 + iVar7)) {
        puVar19 = puVar19 + -1;
        puVar8 = puVar16;
        do {
          puVar19 = puVar19 + 1;
          *puVar19 = (*puVar8 ^ *puVar19) & uVar18 ^ *puVar19;
          puVar10 = puVar8 + 1;
          *puVar8 = 0;
          puVar8 = puVar10;
        } while (puVar10 != puVar16 + uVar17);
      }
      else {
        puVar8 = puVar16;
        puVar10 = puVar16;
        puVar13 = puVar19;
        do {
          uVar6 = *puVar10;
          uVar12 = puVar10[1];
          uVar3 = puVar10[2];
          uVar4 = puVar10[3];
          puVar10 = puVar10 + 4;
          *puVar13 = (uVar6 ^ *puVar13) & uVar18 ^ *puVar13;
          puVar13[1] = (uVar12 ^ puVar13[1]) & uVar18 ^ puVar13[1];
          puVar13[2] = (uVar3 ^ puVar13[2]) & uVar18 ^ puVar13[2];
          puVar13[3] = (uVar4 ^ puVar13[3]) & uVar18 ^ puVar13[3];
          puVar13 = puVar13 + 4;
          *puVar8 = 0;
          puVar8[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar8[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar8[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar8 = puVar8 + 4;
        } while (puVar10 != puVar16 + (uVar17 & 0xfffffffc));
        uVar6 = uVar17 & 0xfffffffc;
        if ((uVar17 & 3) != 0) {
          puVar19[uVar6] = (puVar16[uVar6] ^ puVar19[uVar6]) & uVar18 ^ puVar19[uVar6];
          puVar16[uVar6] = 0;
          if ((int)(uVar6 + 1) < (int)uVar17) {
            puVar19[uVar6 + 1] =
                 (puVar19[uVar6 + 1] ^ puVar16[uVar6 + 1]) & uVar18 ^ puVar19[uVar6 + 1];
            puVar16[uVar6 + 1] = 0;
            if ((int)(uVar6 + 2) < (int)uVar17) {
              puVar19[uVar6 + 2] =
                   uVar18 & (puVar16[uVar6 + 2] ^ puVar19[uVar6 + 2]) ^ puVar19[uVar6 + 2];
              puVar16[uVar6 + 2] = 0;
            }
          }
        }
      }
      return 1;
    }
  }
  return 0;
}
