// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 undefined1、VectorShiftRight、VectorCopyNarrow、VectorShiftLeft、memset，操作全局量 LAB_00016422，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001625c
// 地址：0x1625c
// 组件：tjbench
// 反编译器：Ghidra 12.2

void FUN_0001625c(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  undefined1 *puVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 *puVar13;
  undefined1 (*pauVar14) [16];
  ushort *puVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  bool bVar18;
  char cVar19;
  bool bVar20;
  undefined1 (*pauVar22) [16];
  undefined1 *puVar21;
  longlong lVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];

  puVar3 = (undefined4 *)
           (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                     (param_1,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x2c));
  iVar9 = *(int *)(param_1 + 0x2c);
  pauVar14 = (undefined1 (*) [16])**(undefined4 **)(param_2 + 0x10);
  pauVar17 = (undefined1 (*) [16])*puVar3;
  *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + 1;
  if (iVar9 == 0x10) {
    uVar16 = *(uint *)(param_1 + 0x70);
    if (uVar16 != 0) {
      pauVar5 = (undefined1 (*) [16])(*pauVar17 + uVar16 * 3);
      if (uVar16 - 1 < 0xf ||
          pauVar17 < (undefined1 (*) [16])(*pauVar14 + uVar16 * 2) && pauVar14 < pauVar5) {
        puVar15 = (ushort *)(pauVar14[-1] + 0xe);
        puVar10 = *pauVar17 + 3;
        do {
          puVar15 = puVar15 + 1;
          puVar13 = puVar10 + 3;
          puVar10[-3] = (char)*puVar15 << 3;
          puVar10[-2] = (byte)(*puVar15 >> 3) & 0xfc;
          puVar10[-1] = (byte)(*puVar15 >> 8) & 0xf8;
          puVar10 = puVar13;
        } while (*pauVar17 + uVar16 * 3 + 3 != puVar13);
      }
      else {
        pauVar6 = pauVar14 + 1;
        pauVar8 = pauVar14;
        pauVar11 = pauVar17;
        do {
          auVar29 = *pauVar8;
          auVar25 = *pauVar8;
          auVar24 = *pauVar8;
          pauVar12 = pauVar11 + 3;
          pauVar8 = pauVar8 + 2;
          auVar2 = *pauVar6;
          auVar24 = VectorShiftRight(auVar24,3);
          auVar28 = VectorShiftRight(auVar25,8);
          uVar26 = VectorCopyNarrow(auVar29,2);
          uVar27 = VectorCopyNarrow(auVar2,2);
          auVar29 = VectorShiftRight(auVar2,3);
          auVar25 = VectorShiftRight(auVar2,8);
          pauVar6 = pauVar6 + 2;
          auVar2._8_8_ = uVar27;
          auVar2._0_8_ = uVar26;
          VectorShiftLeft(auVar2,3,8,0);
          VectorCopyNarrow(auVar24,2);
          VectorCopyNarrow(auVar29,2);
          VectorCopyNarrow(auVar28,2);
          VectorCopyNarrow(auVar25,2);
          puVar10 = (undefined1 *)0x370;
          puVar13 = (undefined1 *)0x380;
          puVar1 = (undefined1 *)0x390;
          lVar23 = 8;
          pauVar22 = pauVar11;
          while( true ) {
            (*pauVar22)[0] = *puVar10;
            (*pauVar22)[1] = *puVar13;
            (*pauVar22)[2] = *puVar1;
            pauVar22 = (undefined1 (*) [16])(*pauVar22 + 3);
            lVar23 = lVar23 + -1;
            if (lVar23 == 0) break;
            puVar10 = puVar10 + 1;
            puVar13 = puVar13 + 1;
            puVar1 = puVar1 + 1;
          }
          puVar21 = pauVar11[1] + 8;
          puVar10 = (undefined1 *)0x378;
          puVar13 = (undefined1 *)0x388;
          puVar1 = (undefined1 *)0x398;
          lVar23 = 8;
          while( true ) {
            *puVar21 = *puVar10;
            puVar21[1] = *puVar13;
            puVar21[2] = *puVar1;
            puVar21 = puVar21 + 3;
            lVar23 = lVar23 + -1;
            if (lVar23 == 0) break;
            puVar10 = puVar10 + 1;
            puVar13 = puVar13 + 1;
            puVar1 = puVar1 + 1;
          }
          pauVar11 = pauVar12;
        } while (pauVar17 + (uVar16 >> 4) * 3 != pauVar12);
        uVar4 = uVar16 & 0xfffffff0;
        iVar7 = uVar16 - uVar4;
        iVar9 = uVar4 * 3;
        if (uVar16 != uVar4) {
          (*pauVar17)[iVar9] = (char)*(undefined2 *)(*pauVar14 + uVar4 * 2) << 3;
          (*pauVar17)[iVar9 + 1] = (byte)(*(ushort *)(*pauVar14 + uVar4 * 2) >> 3) & 0xfc;
          (*pauVar17)[iVar9 + 2] =
               (byte)((ushort)*(undefined2 *)(*pauVar14 + uVar4 * 2) >> 8) & 0xf8;
          if (iVar7 != 1) {
            (*pauVar17)[iVar9 + 3] = (char)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 2) << 3;
            (*pauVar17)[iVar9 + 4] = (byte)(*(ushort *)(*pauVar14 + uVar4 * 2 + 2) >> 3) & 0xfc;
            (*pauVar17)[iVar9 + 5] =
                 (byte)((ushort)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 2) >> 8) & 0xf8;
            if (iVar7 != 2) {
              (*pauVar17)[iVar9 + 6] = (char)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 4) << 3;
              (*pauVar17)[iVar9 + 7] = (byte)(*(ushort *)(*pauVar14 + uVar4 * 2 + 4) >> 3) & 0xfc;
              (*pauVar17)[iVar9 + 8] =
                   (byte)((ushort)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 4) >> 8) & 0xf8;
              if (iVar7 != 3) {
                (*pauVar17)[iVar9 + 9] = (char)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 6) << 3;
                (*pauVar17)[iVar9 + 10] = (byte)(*(ushort *)(*pauVar14 + uVar4 * 2 + 6) >> 3) & 0xfc
                ;
                (*pauVar17)[iVar9 + 0xb] =
                     (byte)((ushort)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 6) >> 8) & 0xf8;
                if (iVar7 != 4) {
                  (*pauVar17)[iVar9 + 0xc] = (char)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 8) << 3;
                  (*pauVar17)[iVar9 + 0xd] =
                       (byte)(*(ushort *)(*pauVar14 + uVar4 * 2 + 8) >> 3) & 0xfc;
                  (*pauVar17)[iVar9 + 0xe] =
                       (byte)((ushort)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 8) >> 8) & 0xf8;
                  if (iVar7 != 5) {
                    (*pauVar17)[iVar9 + 0xf] =
                         (char)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 10) << 3;
                    pauVar17[1][iVar9] = (byte)(*(ushort *)(*pauVar14 + uVar4 * 2 + 10) >> 3) & 0xfc
                    ;
                    pauVar17[1][iVar9 + 1] =
                         (byte)((ushort)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 10) >> 8) & 0xf8;
                    if (iVar7 != 6) {
                      pauVar17[1][iVar9 + 2] =
                           (char)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 0xc) << 3;
                      pauVar17[1][iVar9 + 3] =
                           (byte)(*(ushort *)(*pauVar14 + uVar4 * 2 + 0xc) >> 3) & 0xfc;
                      pauVar17[1][iVar9 + 4] =
                           (byte)((ushort)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 0xc) >> 8) & 0xf8;
                      if (iVar7 != 7) {
                        pauVar17[1][iVar9 + 5] =
                             (char)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 0xe) << 3;
                        pauVar17[1][iVar9 + 6] =
                             (byte)(*(ushort *)(*pauVar14 + uVar4 * 2 + 0xe) >> 3) & 0xfc;
                        pauVar17[1][iVar9 + 7] =
                             (byte)((ushort)*(undefined2 *)(*pauVar14 + uVar4 * 2 + 0xe) >> 8) &
                             0xf8;
                        if (iVar7 != 8) {
                          pauVar17[1][iVar9 + 8] =
                               (char)*(undefined2 *)(pauVar14[1] + uVar4 * 2) << 3;
                          pauVar17[1][iVar9 + 9] =
                               (byte)(*(ushort *)(pauVar14[1] + uVar4 * 2) >> 3) & 0xfc;
                          pauVar17[1][iVar9 + 10] =
                               (byte)((ushort)*(undefined2 *)(pauVar14[1] + uVar4 * 2) >> 8) & 0xf8;
                          if (iVar7 != 9) {
                            pauVar17[1][iVar9 + 0xb] =
                                 (char)*(undefined2 *)(pauVar14[1] + uVar4 * 2 + 2) << 3;
                            pauVar17[1][iVar9 + 0xc] =
                                 (byte)(*(ushort *)(pauVar14[1] + uVar4 * 2 + 2) >> 3) & 0xfc;
                            pauVar17[1][iVar9 + 0xd] =
                                 (byte)((ushort)*(undefined2 *)(pauVar14[1] + uVar4 * 2 + 2) >> 8) &
                                 0xf8;
                            if (iVar7 != 10) {
                              pauVar17[1][iVar9 + 0xe] =
                                   (char)*(undefined2 *)(pauVar14[1] + uVar4 * 2 + 4) << 3;
                              pauVar17[1][iVar9 + 0xf] =
                                   (byte)(*(ushort *)(pauVar14[1] + uVar4 * 2 + 4) >> 3) & 0xfc;
                              pauVar17[2][iVar9] =
                                   (byte)((ushort)*(undefined2 *)(pauVar14[1] + uVar4 * 2 + 4) >> 8)
                                   & 0xf8;
                              if (iVar7 != 0xb) {
                                pauVar17[2][iVar9 + 1] =
                                     (char)*(undefined2 *)(pauVar14[1] + uVar4 * 2 + 6) << 3;
                                pauVar17[2][iVar9 + 2] =
                                     (byte)(*(ushort *)(pauVar14[1] + uVar4 * 2 + 6) >> 3) & 0xfc;
                                pauVar17[2][iVar9 + 3] =
                                     (byte)((ushort)*(undefined2 *)(pauVar14[1] + uVar4 * 2 + 6) >>
                                           8) & 0xf8;
                                if (iVar7 != 0xc) {
                                  pauVar17[2][iVar9 + 4] =
                                       (char)*(undefined2 *)(pauVar14[1] + uVar4 * 2 + 8) << 3;
                                  pauVar17[2][iVar9 + 5] =
                                       (byte)(*(ushort *)(pauVar14[1] + uVar4 * 2 + 8) >> 3) & 0xfc;
                                  pauVar17[2][iVar9 + 6] =
                                       (byte)((ushort)*(undefined2 *)(pauVar14[1] + uVar4 * 2 + 8)
                                             >> 8) & 0xf8;
                                  if (iVar7 != 0xd) {
                                    pauVar17[2][iVar9 + 7] =
                                         (char)*(undefined2 *)(pauVar14[1] + uVar4 * 2 + 10) << 3;
                                    pauVar17[2][iVar9 + 8] =
                                         (byte)(*(ushort *)(pauVar14[1] + uVar4 * 2 + 10) >> 3) &
                                         0xfc;
                                    pauVar17[2][iVar9 + 9] =
                                         (byte)((ushort)*(undefined2 *)
                                                         (pauVar14[1] + uVar4 * 2 + 10) >> 8) & 0xf8
                                    ;
                                    if (iVar7 != 0xe) {
                                      pauVar17[2][iVar9 + 10] =
                                           (char)*(undefined2 *)(pauVar14[1] + uVar4 * 2 + 0xc) << 3
                                      ;
                                      pauVar17[2][iVar9 + 0xb] =
                                           (byte)(*(ushort *)(pauVar14[1] + uVar4 * 2 + 0xc) >> 3) &
                                           0xfc;
                                      pauVar17[2][iVar9 + 0xc] =
                                           (byte)((ushort)*(undefined2 *)
                                                           (pauVar14[1] + uVar4 * 2 + 0xc) >> 8) &
                                           0xf8;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_00016422;
    }
  }
  else {
    uVar16 = *(uint *)(param_1 + 0x70);
    if (uVar16 != 0) {
      puVar10 = (undefined1 *)((int)pauVar14 + (0x2f - (int)pauVar17));
      bVar20 = (undefined1 *)0x5d < puVar10;
      bVar18 = puVar10 == (undefined1 *)0x5e;
      if ((undefined1 *)0x5e < puVar10) {
        bVar20 = 0xd < uVar16 - 1;
        bVar18 = uVar16 - 1 == 0xe;
      }
      if (!bVar20 || bVar18) {
        puVar10 = *pauVar14 + 3;
        pauVar5 = pauVar17;
        do {
          puVar13 = puVar10 + 3;
          (*pauVar5)[2] = puVar10[-3];
          (*pauVar5)[1] = puVar10[-2];
          (*pauVar5)[0] = puVar10[-1];
          puVar10 = puVar13;
          pauVar5 = (undefined1 (*) [16])(*pauVar5 + 3);
        } while (*pauVar14 + uVar16 * 3 + 3 != puVar13);
      }
      else {
        pauVar11 = pauVar14 + (uVar16 >> 4) * 3;
        pauVar5 = pauVar14;
        pauVar8 = pauVar17;
        do {
          puVar10 = (undefined1 *)0x3a0;
          puVar13 = (undefined1 *)0x3b0;
          puVar1 = (undefined1 *)0x3c0;
          lVar23 = 8;
          pauVar6 = pauVar17;
          pauVar17 = pauVar14;
          pauVar22 = pauVar14;
          while( true ) {
            *puVar10 = (*pauVar22)[0];
            puVar21 = *pauVar22 + 1;
            *puVar13 = *puVar21;
            puVar21 = puVar21 + 1;
            *puVar1 = *puVar21;
            pauVar22 = (undefined1 (*) [16])(puVar21 + 1);
            lVar23 = lVar23 + -1;
            if (lVar23 == 0) break;
            puVar10 = puVar10 + 1;
            puVar13 = puVar13 + 1;
            puVar1 = puVar1 + 1;
          }
          puVar21 = pauVar14[1] + 8;
          pauVar14 = pauVar17 + 3;
          cVar19 = pauVar11 == pauVar14;
          pauVar17 = pauVar6 + 3;
          puVar10 = (undefined1 *)0x3a8;
          puVar13 = (undefined1 *)0x3b8;
          puVar1 = (undefined1 *)0x3c8;
          lVar23 = 8;
          while( true ) {
            *puVar10 = *puVar21;
            puVar21 = puVar21 + 1;
            *puVar13 = *puVar21;
            puVar21 = puVar21 + 1;
            *puVar1 = *puVar21;
            puVar21 = puVar21 + 1;
            lVar23 = lVar23 + -1;
            if (lVar23 == 0) break;
            puVar10 = puVar10 + 1;
            puVar13 = puVar13 + 1;
            puVar1 = puVar1 + 1;
          }
          puVar10 = (undefined1 *)0x370;
          puVar13 = (undefined1 *)0x380;
          puVar1 = (undefined1 *)0x390;
          lVar23 = 8;
          pauVar22 = pauVar6;
          while( true ) {
            (*pauVar22)[0] = *puVar10;
            (*pauVar22)[1] = *puVar13;
            (*pauVar22)[2] = *puVar1;
            pauVar22 = (undefined1 (*) [16])(*pauVar22 + 3);
            lVar23 = lVar23 + -1;
            if (lVar23 == 0) break;
            puVar10 = puVar10 + 1;
            puVar13 = puVar13 + 1;
            puVar1 = puVar1 + 1;
          }
          puVar21 = pauVar6[1] + 8;
          puVar10 = (undefined1 *)0x378;
          puVar13 = (undefined1 *)0x388;
          puVar1 = (undefined1 *)0x398;
          lVar23 = 8;
          while( true ) {
            *puVar21 = *puVar10;
            puVar21[1] = *puVar13;
            puVar21[2] = *puVar1;
            puVar21 = puVar21 + 3;
            lVar23 = lVar23 + -1;
            if (lVar23 == 0) break;
            puVar10 = puVar10 + 1;
            puVar13 = puVar13 + 1;
            puVar1 = puVar1 + 1;
          }
        } while (cVar19 == '\0');
        uVar4 = uVar16 & 0xfffffff0;
        iVar7 = uVar16 - uVar4;
        iVar9 = uVar4 * 3;
        pauVar17 = pauVar8;
        if (uVar16 != uVar4) {
          (*pauVar8)[iVar9 + 2] = (*pauVar5)[iVar9];
          (*pauVar8)[iVar9 + 1] = (*pauVar5)[iVar9 + 1];
          (*pauVar8)[iVar9] = (*pauVar5)[iVar9 + 2];
          if (iVar7 != 1) {
            (*pauVar8)[iVar9 + 5] = (*pauVar5)[iVar9 + 3];
            (*pauVar8)[iVar9 + 4] = (*pauVar5)[iVar9 + 4];
            (*pauVar8)[iVar9 + 3] = (*pauVar5)[iVar9 + 5];
            if (iVar7 != 2) {
              (*pauVar8)[iVar9 + 8] = (*pauVar5)[iVar9 + 6];
              (*pauVar8)[iVar9 + 7] = (*pauVar5)[iVar9 + 7];
              (*pauVar8)[iVar9 + 6] = (*pauVar5)[iVar9 + 8];
              if (iVar7 != 3) {
                (*pauVar8)[iVar9 + 0xb] = (*pauVar5)[iVar9 + 9];
                (*pauVar8)[iVar9 + 10] = (*pauVar5)[iVar9 + 10];
                (*pauVar8)[iVar9 + 9] = (*pauVar5)[iVar9 + 0xb];
                if (iVar7 != 4) {
                  (*pauVar8)[iVar9 + 0xe] = (*pauVar5)[iVar9 + 0xc];
                  (*pauVar8)[iVar9 + 0xd] = (*pauVar5)[iVar9 + 0xd];
                  (*pauVar8)[iVar9 + 0xc] = (*pauVar5)[iVar9 + 0xe];
                  if (iVar7 != 5) {
                    pauVar8[1][iVar9 + 1] = (*pauVar5)[iVar9 + 0xf];
                    pauVar8[1][iVar9] = pauVar5[1][iVar9];
                    (*pauVar8)[iVar9 + 0xf] = pauVar5[1][iVar9 + 1];
                    if (iVar7 != 6) {
                      pauVar8[1][iVar9 + 4] = pauVar5[1][iVar9 + 2];
                      pauVar8[1][iVar9 + 3] = pauVar5[1][iVar9 + 3];
                      pauVar8[1][iVar9 + 2] = pauVar5[1][iVar9 + 4];
                      if (iVar7 != 7) {
                        pauVar8[1][iVar9 + 7] = pauVar5[1][iVar9 + 5];
                        pauVar8[1][iVar9 + 6] = pauVar5[1][iVar9 + 6];
                        pauVar8[1][iVar9 + 5] = pauVar5[1][iVar9 + 7];
                        if (iVar7 != 8) {
                          pauVar8[1][iVar9 + 10] = pauVar5[1][iVar9 + 8];
                          pauVar8[1][iVar9 + 9] = pauVar5[1][iVar9 + 9];
                          pauVar8[1][iVar9 + 8] = pauVar5[1][iVar9 + 10];
                          if (iVar7 != 9) {
                            pauVar8[1][iVar9 + 0xd] = pauVar5[1][iVar9 + 0xb];
                            pauVar8[1][iVar9 + 0xc] = pauVar5[1][iVar9 + 0xc];
                            pauVar8[1][iVar9 + 0xb] = pauVar5[1][iVar9 + 0xd];
                            if (iVar7 != 10) {
                              pauVar8[2][iVar9] = pauVar5[1][iVar9 + 0xe];
                              pauVar8[1][iVar9 + 0xf] = pauVar5[1][iVar9 + 0xf];
                              pauVar8[1][iVar9 + 0xe] = pauVar5[2][iVar9];
                              if (iVar7 != 0xb) {
                                pauVar8[2][iVar9 + 3] = pauVar5[2][iVar9 + 1];
                                pauVar8[2][iVar9 + 2] = pauVar5[2][iVar9 + 2];
                                pauVar8[2][iVar9 + 1] = pauVar5[2][iVar9 + 3];
                                if (iVar7 != 0xc) {
                                  pauVar8[2][iVar9 + 6] = pauVar5[2][iVar9 + 4];
                                  pauVar8[2][iVar9 + 5] = pauVar5[2][iVar9 + 5];
                                  pauVar8[2][iVar9 + 4] = pauVar5[2][iVar9 + 6];
                                  if (iVar7 != 0xd) {
                                    pauVar8[2][iVar9 + 9] = pauVar5[2][iVar9 + 7];
                                    pauVar8[2][iVar9 + 8] = pauVar5[2][iVar9 + 8];
                                    pauVar8[2][iVar9 + 7] = pauVar5[2][iVar9 + 9];
                                    if (iVar7 != 0xe) {
                                      pauVar8[2][iVar9 + 0xc] = pauVar5[2][iVar9 + 10];
                                      pauVar8[2][iVar9 + 0xb] = pauVar5[2][iVar9 + 0xb];
                                      pauVar8[2][iVar9 + 10] = pauVar5[2][iVar9 + 0xc];
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      pauVar5 = (undefined1 (*) [16])(*pauVar17 + uVar16 * 3);
      goto LAB_00016422;
    }
  }
  pauVar5 = pauVar17;
LAB_00016422:
  if ((int)*(size_t *)(param_2 + 0x28) < 1) {
    return;
  }
  memset(pauVar5,0,*(size_t *)(param_2 + 0x28));
  return;
}
