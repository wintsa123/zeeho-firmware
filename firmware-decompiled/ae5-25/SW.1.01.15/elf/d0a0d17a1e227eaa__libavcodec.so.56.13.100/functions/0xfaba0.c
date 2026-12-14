// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000fa8f8、FUN_00340694、memset、SBORROW4、FUN_000fa800，操作全局量 LAB_000fae68、LAB_000fae5a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000faba0
// 地址：0xfaba0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000faba0(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  undefined2 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined2 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined2 *puVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  uint local_ac;
  uint local_a8 [33];

  puVar19 = *(uint **)(param_1 + 0x3c);
  *param_3 = 0;
  if (*(int *)(param_4 + 0x1c) == 0xc) {
    puVar5 = *(uint **)(param_4 + 0x18);
    uVar12 = puVar5[1];
    uVar9 = *puVar5;
    if (puVar19[1] != uVar12 || *puVar19 != uVar9) {
      FUN_000fa8f8(puVar19,puVar5,uVar9,uVar12);
      puVar5 = *(uint **)(param_4 + 0x18);
    }
    uVar18 = puVar5[2];
    if ((int)uVar18 < 1) {
      iVar2 = -0x16;
    }
    else {
      param_2[0x13] = uVar18;
      local_ac = uVar18;
      iVar2 = FUN_00340694(param_1,param_2,0);
      if (-1 < iVar2) {
        uVar10 = uVar9 + 1;
        puVar20 = (undefined2 *)*param_2;
        iVar13 = uVar12 + (0xfffffffe < uVar9);
        iVar2 = *(int *)(param_1 + 0x1a0);
        do {
          memset(local_a8,0,iVar2 << 2);
          uVar7 = puVar19[3];
          if ((int)((uVar12 - uVar7) - (uint)(uVar9 < puVar19[2])) < 0 ==
              (SBORROW4(uVar12,uVar7) != SBORROW4(uVar12 - uVar7,(uint)(uVar9 < puVar19[2])))) {
            uVar7 = puVar19[0x8b];
            if ((int)uVar7 < 0) {
              puVar5 = puVar19 + 0x8b;
            }
            else {
              do {
                iVar2 = uVar7 * 0x60 + puVar19[5];
                uVar7 = *(uint *)(iVar2 + 0x58);
              } while (-1 < (int)uVar7);
              puVar5 = (uint *)(iVar2 + 0x58);
            }
            uVar7 = puVar19[0x8c];
            uVar11 = puVar19[0x8a];
            if ((int)uVar7 < (int)uVar11) {
              puVar3 = (uint *)(uVar7 * 0x60 + 0x58 + puVar19[5]);
              do {
                while( true ) {
                  puVar6 = puVar3;
                  uVar21 = uVar7;
                  uVar16 = puVar6[-0x16];
                  uVar17 = puVar6[-0x15];
                  if ((int)((uVar12 - uVar17) - (uint)(uVar9 < uVar16)) < 0 !=
                      (SBORROW4(uVar12,uVar17) != SBORROW4(uVar12 - uVar17,(uint)(uVar9 < uVar16))))
                  {
                    puVar19[0x8c] = uVar21;
                    goto LAB_000fae68;
                  }
                  uVar7 = puVar6[-0x13];
                  if ((int)((uVar12 - uVar7) - (uint)(uVar9 < puVar6[-0x14])) < 0 ==
                      (SBORROW4(uVar12,uVar7) !=
                      SBORROW4(uVar12 - uVar7,(uint)(uVar9 < puVar6[-0x14])))) break;
                  uVar7 = puVar6[-0x12];
                  uVar16 = puVar6[-0x11];
                  uVar23 = *(undefined8 *)(puVar6 + -0x10);
                  *puVar5 = uVar21;
                  uVar11 = puVar19[0x8a];
                  puVar6[-8] = uVar7;
                  puVar6[-7] = uVar16;
                  *(undefined8 *)(puVar6 + -6) = uVar23;
                  puVar6[-4] = puVar6[-0xc];
                  puVar6[-3] = puVar6[-0xb];
                  uVar7 = uVar21 + 1;
                  puVar3 = puVar6 + 0x18;
                  puVar5 = puVar6;
                  if ((int)uVar11 <= (int)(uVar21 + 1)) goto LAB_000fae5a;
                }
                uVar7 = uVar21 + 1;
                puVar3 = puVar6 + 0x18;
              } while ((int)(uVar21 + 1) < (int)uVar11);
LAB_000fae5a:
              uVar7 = uVar21 + 1;
            }
            uVar16 = 0xffffffff;
            uVar17 = 0x7fffffff;
            puVar19[0x8c] = uVar7;
LAB_000fae68:
            puVar19[2] = uVar16;
            puVar19[3] = uVar17;
            *puVar5 = 0xffffffff;
            uVar7 = puVar19[0x89];
            uVar11 = puVar19[0x8b];
          }
          else {
            uVar7 = puVar19[0x89];
            uVar11 = puVar19[0x8b];
          }
          if (uVar7 == 0x80) {
            FUN_000fa800(puVar19);
            uVar7 = puVar19[0x89];
          }
          puVar19[0x89] = uVar7 + 1;
          sVar1 = *(short *)((int)puVar19 + uVar7 * 4 + 0x22);
          if ((int)uVar11 < 0) {
            puVar19[6] = puVar19[6] * 0x4c957f2d + 0xf767814f;
          }
          else {
            uVar7 = puVar19[5];
            uVar21 = 0;
            puVar5 = puVar19 + 0x8b;
            do {
              while( true ) {
                iVar8 = uVar11 * 0x60 + uVar7;
                iVar2 = *(int *)(iVar8 + 0xc);
                uVar11 = *(uint *)(iVar8 + 0x58);
                bVar22 = uVar9 < *(uint *)(iVar8 + 8);
                if ((int)((uVar12 - iVar2) - (uint)bVar22) < 0 !=
                    (SBORROW4(uVar12,iVar2) != SBORROW4(uVar12 - iVar2,(uint)bVar22))) break;
                *puVar5 = uVar11;
LAB_000faca6:
                if ((int)uVar11 < 0) goto LAB_000fad1e;
              }
              uVar16 = *(uint *)(iVar8 + 0x48);
              iVar2 = *(int *)(iVar8 + 0x4c);
              puVar5 = (uint *)(iVar8 + 0x58);
              *(uint *)(iVar8 + 0x48) = uVar16 + *(uint *)(iVar8 + 0x30);
              *(uint *)(iVar8 + 0x4c) =
                   iVar2 + *(int *)(iVar8 + 0x34) + (uint)CARRY4(uVar16,*(uint *)(iVar8 + 0x30));
              if (*(int *)(iVar8 + 0x54) == 0x454e4953) {
                uVar17 = *(uint *)(iVar8 + 0x40);
                iVar15 = *(int *)(puVar19[4] + (*(uint *)(iVar8 + 0x3c) >> 0x12) * 4);
                uVar16 = *(uint *)(iVar8 + 0x38);
                uVar23 = VectorAdd(*(undefined8 *)(iVar8 + 0x20),*(undefined8 *)(iVar8 + 0x40),8);
                *(uint *)(iVar8 + 0x38) = uVar16 + uVar17;
                *(uint *)(iVar8 + 0x3c) =
                     *(int *)(iVar8 + 0x3c) + *(int *)(iVar8 + 0x44) + (uint)CARRY4(uVar16,uVar17);
                iVar2 = iVar15 * iVar2;
                *(undefined8 *)(iVar8 + 0x40) = uVar23;
              }
              else if (*(int *)(iVar8 + 0x54) == 0x53494f4e) {
                iVar2 = sVar1 * iVar2;
              }
              else {
                iVar2 = 0;
              }
              uVar16 = *(uint *)(iVar8 + 0x50);
              uVar21 = uVar21 | uVar16;
              if (uVar16 == 0) goto LAB_000faca6;
              puVar3 = local_a8;
              do {
                if ((int)(uVar16 << 0x1f) < 0) {
                  *puVar3 = *puVar3 + iVar2;
                }
                uVar16 = uVar16 >> 1;
                puVar3 = puVar3 + 1;
              } while (uVar16 != 0);
            } while (-1 < (int)uVar11);
LAB_000fad1e:
            uVar7 = puVar19[6] * 0x4c957f2d + 0xf767814f;
            puVar19[6] = uVar7;
            if (uVar21 != 0) {
              puVar5 = local_a8;
              do {
                if ((uVar21 & 1) != 0) {
                  *puVar5 = *puVar5 + ((int)uVar7 >> 0x10);
                }
                uVar21 = uVar21 >> 1;
                puVar5 = puVar5 + 1;
              } while (uVar21 != 0);
            }
          }
          iVar2 = *(int *)(param_1 + 0x1a0);
          if (0 < iVar2) {
            puVar5 = &local_ac;
            puVar4 = puVar20 + iVar2;
            puVar14 = puVar20;
            do {
              puVar5 = puVar5 + 1;
              puVar20 = puVar14 + 1;
              *puVar14 = (short)(*puVar5 >> 0x10);
              puVar14 = puVar20;
            } while (puVar20 != puVar4);
          }
          bVar22 = 0xfffffffe < uVar9;
          uVar9 = uVar9 + 1;
          uVar12 = uVar12 + bVar22;
        } while (uVar12 != iVar13 + (uint)CARRY4(uVar10,uVar18 - 1) ||
                 uVar9 != uVar10 + (uVar18 - 1));
        uVar9 = *puVar19;
        *puVar19 = uVar9 + local_ac;
        puVar19[1] = puVar19[1] + ((int)local_ac >> 0x1f) + (uint)CARRY4(uVar9,local_ac);
        *param_3 = 1;
        iVar2 = *(int *)(param_4 + 0x1c);
      }
    }
  }
  else {
    iVar2 = -0x41444e49;
  }
  return iVar2;
}
