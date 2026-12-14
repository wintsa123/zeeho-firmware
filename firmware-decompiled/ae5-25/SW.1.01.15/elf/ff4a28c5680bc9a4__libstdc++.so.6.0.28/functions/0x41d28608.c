// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idivmod、VectorUnsignedToFloat、std::__throw_bad_alloc，操作全局量 LAB_41d2865c、LAB_41d28a7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d28608
// 地址：0x41d28608
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 * FUN_41d28608(int *param_1,undefined4 *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  uint in_fpscr;
  double dVar21;

  uVar8 = param_1[1];
  if (uVar8 < (uint)param_1[2]) {
    if (uVar8 < 2) {
      puVar13 = (undefined4 *)(*param_1 + uVar8 * 0x10);
    }
    else {
      puVar5 = (undefined4 *)*param_1;
      puVar13 = puVar5 + uVar8 * 4;
      puVar7 = puVar13 + -4;
      iVar6 = (int)puVar7 - (int)puVar5 >> 4;
      puVar12 = puVar5;
      while (0 < iVar6) {
        while (iVar4 = iVar6 >> 1, (uint)puVar12[iVar4 * 4 + 3] < (uint)puVar13[-1]) {
          puVar12 = puVar12 + iVar4 * 4 + 4;
          iVar6 = (iVar6 - iVar4) + -1;
          if (iVar6 < 1) goto LAB_41d2865c;
        }
        iVar6 = iVar4;
      }
LAB_41d2865c:
      if (puVar7 != puVar12) {
        iVar4 = (int)puVar13 - (int)puVar12 >> 4;
        iVar6 = (int)puVar7 - (int)puVar12 >> 4;
        if (iVar6 == iVar4 - iVar6) {
          puVar9 = puVar12 + 4;
          puVar11 = puVar12 + 4;
          while( true ) {
            puVar3 = puVar9;
            uVar18 = puVar11[-1];
            uVar16 = puVar11[-4];
            uVar17 = puVar11[-2];
            uVar19 = puVar13[-1];
            puVar11[-2] = puVar13[-2];
            uVar15 = puVar13[-4];
            puVar13[-2] = uVar17;
            puVar11[-1] = uVar19;
            puVar13[-1] = uVar18;
            puVar11[-4] = uVar15;
            puVar13[-4] = uVar16;
            uVar8 = puVar12[1];
            puVar12[1] = uVar8 & 0xfff80000 | puVar13[-3] & 0x7ffff;
            puVar13[-3] = puVar13[-3] & 0xfff80000 | uVar8 & 0x7ffff;
            uVar1 = *(ushort *)((int)puVar12 + 6);
            *(ushort *)((int)puVar12 + 6) = uVar1 & 7 | *(ushort *)((int)puVar13 + -10) & 0xfff8;
            *(ushort *)((int)puVar13 + -10) = *(ushort *)((int)puVar13 + -10) & 7 | uVar1 & 0xfff8;
            if (puVar7 == puVar3) break;
            puVar9 = puVar3 + 4;
            puVar11 = puVar11 + 4;
            puVar13 = puVar13 + 4;
            puVar12 = puVar3;
          }
        }
        else {
          while( true ) {
            iVar14 = iVar4 - iVar6;
            iVar20 = iVar4;
            iVar2 = iVar4;
            iVar4 = iVar14;
            if (iVar6 < iVar14) {
              do {
                iVar2 = iVar6;
                if (0 < iVar14) {
                  iVar6 = 0;
                  puVar7 = puVar12 + (iVar2 + 1) * 4;
                  puVar13 = puVar12;
                  do {
                    uVar15 = puVar13[3];
                    uVar16 = puVar7[-1];
                    uVar19 = *puVar13;
                    iVar6 = iVar6 + 1;
                    uVar17 = puVar13[2];
                    uVar18 = puVar7[-4];
                    puVar13[2] = puVar7[-2];
                    puVar7[-2] = uVar17;
                    puVar13[3] = uVar16;
                    puVar7[-1] = uVar15;
                    *puVar13 = uVar18;
                    puVar7[-4] = uVar19;
                    uVar8 = puVar13[1];
                    puVar13[1] = uVar8 & 0xfff80000 | puVar7[-3] & 0x7ffff;
                    puVar7[-3] = puVar7[-3] & 0xfff80000 | uVar8 & 0x7ffff;
                    uVar1 = *(ushort *)((int)puVar13 + 6);
                    *(ushort *)((int)puVar13 + 6) =
                         uVar1 & 7 | *(ushort *)((int)puVar7 + -10) & 0xfff8;
                    *(ushort *)((int)puVar7 + -10) =
                         *(ushort *)((int)puVar7 + -10) & 7 | uVar1 & 0xfff8;
                    puVar7 = puVar7 + 4;
                    puVar13 = puVar13 + 4;
                  } while (iVar14 != iVar6);
                  puVar12 = puVar12 + iVar14 * 4;
                }
                __aeabi_idivmod(iVar20,iVar2);
                if (extraout_r1 == 0) goto LAB_41d28a7c;
                iVar6 = iVar2 - extraout_r1;
                iVar14 = iVar2 - iVar6;
                iVar20 = iVar2;
                iVar4 = iVar14;
              } while (iVar6 < iVar14);
            }
            puVar13 = puVar12 + iVar2 * 4;
            puVar12 = puVar13 + iVar4 * -4;
            if (0 < iVar6) {
              iVar20 = 0;
              puVar7 = puVar12;
              do {
                uVar17 = puVar13[-1];
                uVar15 = puVar7[-2];
                uVar16 = puVar7[-1];
                iVar20 = iVar20 + 1;
                puVar7[-2] = puVar13[-2];
                puVar13[-2] = uVar15;
                uVar15 = puVar13[-4];
                uVar18 = puVar7[-4];
                puVar7[-1] = uVar17;
                puVar13[-1] = uVar16;
                puVar7[-4] = uVar15;
                puVar13[-4] = uVar18;
                uVar8 = puVar7[-3];
                puVar7[-3] = uVar8 & 0xfff80000 | puVar13[-3] & 0x7ffff;
                puVar13[-3] = puVar13[-3] & 0xfff80000 | uVar8 & 0x7ffff;
                uVar1 = *(ushort *)((int)puVar7 + -10);
                *(ushort *)((int)puVar7 + -10) =
                     uVar1 & 7 | *(ushort *)((int)puVar13 + -10) & 0xfff8;
                *(ushort *)((int)puVar13 + -10) =
                     *(ushort *)((int)puVar13 + -10) & 7 | uVar1 & 0xfff8;
                puVar7 = puVar7 + -4;
                puVar13 = puVar13 + -4;
              } while (iVar6 != iVar20);
              puVar12 = puVar12 + iVar6 * -4;
            }
            __aeabi_idivmod(iVar2,iVar4);
            if (extraout_r1_00 == 0) break;
            iVar6 = extraout_r1_00;
          }
        }
LAB_41d28a7c:
        uVar8 = param_1[1];
        puVar13 = puVar5 + uVar8 * 4;
      }
    }
  }
  else if (uVar8 == 0) {
    pcVar10 = *(code **)(*param_3 + 8);
    param_1[2] = 8;
    iVar6 = (*pcVar10)(param_3,0x80,4);
    uVar8 = param_1[1];
    *param_1 = iVar6;
    puVar13 = (undefined4 *)(iVar6 + uVar8 * 0x10);
  }
  else {
    iVar6 = (int)(uVar8 * 0x10 + -0x10) >> 4;
    puVar12 = (undefined4 *)*param_1;
    while (iVar4 = iVar6, 0 < iVar4) {
      while( true ) {
        iVar6 = iVar4 >> 1;
        if ((uint)((undefined4 *)*param_1)[uVar8 * 4 + -1] <= (uint)puVar12[iVar6 * 4 + 3]) break;
        puVar12 = puVar12 + iVar6 * 4 + 4;
        iVar4 = (iVar4 - iVar6) + -1;
        if (iVar4 < 1) goto LAB_41d28816;
      }
    }
LAB_41d28816:
    dVar21 = (double)VectorUnsignedToFloat(param_1[2],(byte)(in_fpscr >> 0x16) & 3);
    uVar8 = (uint)(0.0 < dVar21 * 1.5) * (int)(longlong)(dVar21 * 1.5);
    if (0xfffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar13 = (undefined4 *)(**(code **)(*param_3 + 8))(param_3,uVar8 * 0x10,4);
    puVar9 = (undefined4 *)*param_1;
    iVar4 = (int)puVar12 - (int)puVar9;
    iVar6 = iVar4 >> 4;
    puVar5 = puVar9;
    puVar7 = puVar13;
    if (iVar4 < 1) {
      puVar5 = puVar13;
    }
    else {
      do {
        uVar15 = *puVar7;
        uVar19 = puVar7[2];
        iVar6 = iVar6 + -1;
        uVar17 = puVar7[3];
        uVar18 = puVar5[3];
        puVar7[2] = puVar5[2];
        uVar16 = *puVar5;
        puVar5[2] = uVar19;
        puVar7[3] = uVar18;
        puVar5[3] = uVar17;
        *puVar7 = uVar16;
        *puVar5 = uVar15;
        uVar8 = puVar7[1];
        puVar7[1] = uVar8 & 0xfff80000 | puVar5[1] & 0x7ffff;
        puVar5[1] = puVar5[1] & 0xfff80000 | uVar8 & 0x7ffff;
        uVar1 = *(ushort *)((int)puVar7 + 6);
        *(ushort *)((int)puVar7 + 6) = uVar1 & 7 | *(ushort *)((int)puVar5 + 6) & 0xfff8;
        *(ushort *)((int)puVar5 + 6) = *(ushort *)((int)puVar5 + 6) & 7 | uVar1 & 0xfff8;
        puVar5 = puVar5 + 4;
        puVar7 = puVar7 + 4;
      } while (iVar6 != 0);
      if (iVar4 < 1) {
        iVar4 = 0x10;
      }
      puVar5 = (undefined4 *)(iVar4 + (int)puVar13);
    }
    uVar16 = puVar5[3];
    uVar17 = puVar5[2];
    uVar19 = *puVar5;
    iVar6 = param_1[1] + 0xfffffff;
    iVar4 = iVar6 * 0x10;
    uVar15 = puVar9[iVar6 * 4];
    uVar18 = puVar9[iVar6 * 4 + 3];
    puVar5[2] = puVar9[iVar6 * 4 + 2];
    puVar9[iVar6 * 4 + 2] = uVar17;
    puVar5[3] = uVar18;
    puVar9[iVar6 * 4 + 3] = uVar16;
    *puVar5 = uVar15;
    puVar9[iVar6 * 4] = uVar19;
    uVar8 = puVar5[1];
    puVar5[1] = uVar8 & 0xfff80000 | puVar9[iVar6 * 4 + 1] & 0x7ffff;
    puVar9[iVar6 * 4 + 1] = puVar9[iVar6 * 4 + 1] & 0xfff80000 | uVar8 & 0x7ffff;
    uVar1 = *(ushort *)((int)puVar5 + 6);
    *(ushort *)((int)puVar5 + 6) = uVar1 & 7 | *(ushort *)((int)puVar9 + iVar4 + 6) & 0xfff8;
    *(ushort *)((int)puVar9 + iVar4 + 6) = *(ushort *)((int)puVar9 + iVar4 + 6) & 7 | uVar1 & 0xfff8
    ;
    iVar4 = (int)puVar9 + ((param_1[1] * 0x10 + -0x10) - (int)puVar12);
    iVar6 = iVar4 >> 4;
    if (0 < iVar4) {
      puVar5 = puVar5 + 8;
      do {
        uVar17 = puVar5[-1];
        uVar16 = puVar5[-4];
        iVar6 = iVar6 + -1;
        uVar19 = puVar5[-2];
        uVar18 = puVar12[3];
        puVar5[-2] = puVar12[2];
        uVar15 = *puVar12;
        puVar12[2] = uVar19;
        puVar5[-1] = uVar18;
        puVar12[3] = uVar17;
        puVar5[-4] = uVar15;
        *puVar12 = uVar16;
        uVar8 = puVar5[-3];
        puVar5[-3] = uVar8 & 0xfff80000 | puVar12[1] & 0x7ffff;
        puVar12[1] = puVar12[1] & 0xfff80000 | uVar8 & 0x7ffff;
        uVar1 = *(ushort *)((int)puVar5 + -10);
        *(ushort *)((int)puVar5 + -10) = uVar1 & 7 | *(ushort *)((int)puVar12 + 6) & 0xfff8;
        *(ushort *)((int)puVar12 + 6) = *(ushort *)((int)puVar12 + 6) & 7 | uVar1 & 0xfff8;
        puVar5 = puVar5 + 4;
        puVar12 = puVar12 + 4;
      } while (iVar6 != 0);
    }
    (**(code **)(*param_3 + 0xc))(param_3,puVar9,param_1[2] << 4);
    uVar8 = param_1[1];
    *param_1 = (int)puVar13;
    puVar13 = puVar13 + uVar8 * 4;
    dVar21 = (double)VectorUnsignedToFloat(param_1[2],(byte)(in_fpscr >> 0x16) & 3);
    param_1[2] = (uint)(0.0 < dVar21 * 1.5) * (int)(longlong)(dVar21 * 1.5);
  }
  uVar17 = param_2[2];
  uVar15 = *param_2;
  uVar16 = param_2[1];
  puVar13[3] = param_2[3];
  *puVar13 = uVar15;
  puVar13[1] = uVar16;
  puVar13[2] = uVar17;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_1[1] = uVar8 + 1;
  return puVar13;
}
