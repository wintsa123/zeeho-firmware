// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7ce4、FUN_003e7a88，操作全局量 LAB_0008aefa、DAT_0040121a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008ae44
// 地址：0x8ae44
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0008ae44(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int local_50;
  int *local_4c;
  int *local_48;

  if (param_2 != 0) {
    local_4c = (int *)(*(int *)(param_1 + 0x974) + -4);
    local_48 = (int *)(*(int *)(param_1 + 0x970) + -4);
    do {
      local_50 = param_2 + -1;
      uVar6 = *(uint *)(param_1 + 0x9a4);
      uVar14 = *(uint *)(param_1 + 0x98c);
      uVar13 = uVar6 >> 5;
      uVar7 = uVar13;
      if (uVar13 == 0) {
        uVar7 = 1;
      }
      if (uVar14 < 0x800001) {
        uVar16 = *(uint *)(param_1 + 0x988);
        pbVar17 = *(byte **)(param_1 + 0xa40);
        uVar9 = *(uint *)(param_1 + 0x994);
        do {
          while( true ) {
            uVar8 = uVar9 * 0x100;
            *(uint *)(param_1 + 0x994) = uVar8;
            if (*(byte **)(param_1 + 0xa38) <= pbVar17) break;
            bVar1 = *pbVar17;
            uVar14 = uVar14 * 0x100;
            *(uint *)(param_1 + 0x98c) = uVar14;
            uVar9 = uVar8 + bVar1;
            *(uint *)(param_1 + 0x994) = uVar9;
            *(byte **)(param_1 + 0xa40) = pbVar17 + 1;
            uVar16 = (uVar9 & 0x1ff) >> 1 | uVar16 << 8;
            *(uint *)(param_1 + 0x988) = uVar16;
            pbVar17 = pbVar17 + 1;
            if (0x800000 < uVar14) goto LAB_0008aefa;
          }
          uVar14 = uVar14 * 0x100;
          uVar16 = (uVar9 & 1) << 7 | uVar16 << 8;
          *(uint *)(param_1 + 0x98c) = uVar14;
          *(uint *)(param_1 + 0x988) = uVar16;
          *(undefined4 *)(param_1 + 0xa44) = 1;
          uVar9 = uVar8;
        } while (uVar14 < 0x800001);
      }
      else {
        uVar16 = *(uint *)(param_1 + 0x988);
      }
LAB_0008aefa:
      uVar14 = uVar14 >> 0x10;
      *(uint *)(param_1 + 0x990) = uVar14;
      uVar19 = FUN_003e7ce4(uVar16,uVar14);
      uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
      uVar8 = (uint)uVar19;
      if (uVar8 < 0xffd5) {
        if (uVar8 < 0x4c7a) {
          uVar18 = 0;
          uVar14 = uVar14 * 0x4c7a;
          *(uint *)(param_1 + 0x988) = uVar16;
          *(uint *)(param_1 + 0x98c) = uVar14;
        }
        else {
          uVar18 = 0;
          puVar10 = &DAT_0040121a;
          do {
            puVar10 = puVar10 + 1;
            uVar18 = uVar18 + 1;
          } while ((int)(uint)*puVar10 <= (int)uVar8);
          uVar16 = uVar16 - uVar14 * *(ushort *)(&DAT_00401218 + uVar18 * 2);
          uVar14 = *(ushort *)(&DAT_00401244 + uVar18 * 2) * uVar14;
          *(uint *)(param_1 + 0x988) = uVar16;
          *(uint *)(param_1 + 0x98c) = uVar14;
          if (uVar18 == 0x3f) {
            uVar9 = uVar16;
            if (uVar14 < 0x800001) goto LAB_0008b4de;
            pbVar11 = *(byte **)(param_1 + 0xa38);
            uVar18 = *(uint *)(param_1 + 0x994);
            pbVar17 = *(byte **)(param_1 + 0xa40);
            goto LAB_0008b524;
          }
        }
        uVar9 = uVar16;
        if (0xffff < uVar13) {
LAB_0008af5e:
          pbVar11 = *(byte **)(param_1 + 0xa38);
          uVar8 = *(uint *)(param_1 + 0x994);
          goto LAB_0008af66;
        }
        if (uVar14 < 0x800001) {
LAB_0008b45a:
          pbVar11 = *(byte **)(param_1 + 0xa38);
          uVar8 = *(uint *)(param_1 + 0x994);
LAB_0008b462:
          pbVar17 = *(byte **)(param_1 + 0xa40);
          uVar16 = uVar9;
          do {
            while( true ) {
              uVar13 = uVar8 * 0x100;
              *(uint *)(param_1 + 0x994) = uVar13;
              if (pbVar11 <= pbVar17) break;
              bVar1 = *pbVar17;
              uVar14 = uVar14 * 0x100;
              *(uint *)(param_1 + 0x98c) = uVar14;
              uVar8 = uVar13 + bVar1;
              *(uint *)(param_1 + 0x994) = uVar8;
              *(byte **)(param_1 + 0xa40) = pbVar17 + 1;
              uVar16 = (uVar8 & 0x1ff) >> 1 | uVar16 << 8;
              *(uint *)(param_1 + 0x988) = uVar16;
              pbVar17 = pbVar17 + 1;
              if (0x800000 < uVar14) goto LAB_0008b49c;
            }
            uVar14 = uVar14 * 0x100;
            uVar16 = (uVar8 & 1) << 7 | uVar16 << 8;
            *(uint *)(param_1 + 0x98c) = uVar14;
            *(uint *)(param_1 + 0x988) = uVar16;
            *(undefined4 *)(param_1 + 0xa44) = 1;
            uVar8 = uVar13;
          } while (uVar14 < 0x800001);
        }
LAB_0008b49c:
        uVar3 = FUN_003e7a88(uVar14,uVar7);
        *(undefined4 *)(param_1 + 0x990) = uVar3;
        uVar19 = FUN_003e7ce4(uVar16,uVar3);
        iVar4 = (int)uVar19;
        *(undefined4 *)(param_1 + 0x98c) = uVar3;
        *(int *)(param_1 + 0x988) = (int)((ulonglong)uVar19 >> 0x20);
      }
      else {
        uVar18 = uVar8 - 0xffc0;
        if (0xffff < uVar8) {
          *(undefined4 *)(param_1 + 0xa44) = 1;
        }
        *(uint *)(param_1 + 0x98c) = uVar14;
        *(uint *)(param_1 + 0x988) = uVar9;
        if (uVar18 != 0x3f) {
          if (uVar13 < 0x10000) goto LAB_0008b45a;
          goto LAB_0008af5e;
        }
LAB_0008b4de:
        pbVar11 = *(byte **)(param_1 + 0xa38);
        pbVar17 = *(byte **)(param_1 + 0xa40);
        uVar8 = *(uint *)(param_1 + 0x994);
        do {
          while( true ) {
            uVar12 = uVar14;
            uVar18 = uVar8 * 0x100;
            *(uint *)(param_1 + 0x994) = uVar18;
            if (pbVar11 <= pbVar17) break;
            pbVar2 = pbVar17 + 1;
            bVar1 = *pbVar17;
            uVar14 = uVar12 * 0x100;
            *(uint *)(param_1 + 0x98c) = uVar14;
            uVar18 = uVar18 + bVar1;
            *(uint *)(param_1 + 0x994) = uVar18;
            *(byte **)(param_1 + 0xa40) = pbVar2;
            uVar9 = (uVar18 & 0x1ff) >> 1 | uVar9 << 8;
            *(uint *)(param_1 + 0x988) = uVar9;
            pbVar17 = pbVar2;
            uVar8 = uVar18;
            uVar16 = uVar9;
            if (0x800000 < uVar14) goto LAB_0008b522;
          }
          uVar14 = uVar12 * 0x100;
          uVar9 = (uVar8 & 1) << 7 | uVar9 << 8;
          *(uint *)(param_1 + 0x98c) = uVar14;
          *(uint *)(param_1 + 0x988) = uVar9;
          *(undefined4 *)(param_1 + 0xa44) = 1;
          uVar8 = uVar18;
          uVar16 = uVar9;
        } while (uVar14 < 0x800001);
LAB_0008b522:
        uVar14 = uVar12 * 0x100;
LAB_0008b524:
        uVar14 = uVar14 >> 0x10;
        *(uint *)(param_1 + 0x990) = uVar14;
        uVar19 = FUN_003e7ce4(uVar16,uVar14);
        uVar16 = (uint)((ulonglong)uVar19 >> 0x20);
        *(uint *)(param_1 + 0x98c) = uVar14;
        *(uint *)(param_1 + 0x988) = uVar16;
        do {
          while( true ) {
            uVar9 = uVar14;
            uVar8 = uVar18 * 0x100;
            *(uint *)(param_1 + 0x994) = uVar8;
            if (pbVar11 <= pbVar17) break;
            bVar1 = *pbVar17;
            uVar14 = uVar9 * 0x100;
            *(uint *)(param_1 + 0x98c) = uVar14;
            uVar8 = uVar8 + bVar1;
            *(uint *)(param_1 + 0x994) = uVar8;
            *(byte **)(param_1 + 0xa40) = pbVar17 + 1;
            uVar16 = (uVar8 & 0x1ff) >> 1 | uVar16 << 8;
            *(uint *)(param_1 + 0x988) = uVar16;
            uVar18 = uVar8;
            pbVar17 = pbVar17 + 1;
            if (0x800000 < uVar14) goto LAB_0008b57a;
          }
          uVar14 = uVar9 * 0x100;
          uVar16 = (uVar18 & 1) << 7 | uVar16 << 8;
          *(uint *)(param_1 + 0x98c) = uVar14;
          *(uint *)(param_1 + 0x988) = uVar16;
          *(undefined4 *)(param_1 + 0xa44) = 1;
          uVar18 = uVar8;
        } while (uVar14 < 0x800001);
LAB_0008b57a:
        uVar14 = (uVar9 & 0xffffff) >> 8;
        *(uint *)(param_1 + 0x990) = uVar14;
        uVar20 = FUN_003e7ce4(uVar16,uVar14);
        uVar9 = (uint)((ulonglong)uVar20 >> 0x20);
        *(uint *)(param_1 + 0x98c) = uVar14;
        uVar18 = (uint)uVar20 | (int)uVar19 << 0x10;
        *(uint *)(param_1 + 0x988) = uVar9;
        if (uVar13 < 0x10000) goto LAB_0008b462;
LAB_0008af66:
        uVar16 = 0;
        uVar13 = uVar7;
        do {
          uVar13 = (int)uVar13 >> 1;
          uVar16 = uVar16 + 1;
        } while ((uVar13 & 0xffff0000) != 0);
        pbVar17 = *(byte **)(param_1 + 0xa40);
        if (uVar14 < 0x800001) {
          uVar12 = uVar8;
          do {
            while( true ) {
              uVar15 = uVar14;
              uVar8 = uVar12 * 0x100;
              *(uint *)(param_1 + 0x994) = uVar8;
              if (pbVar11 <= pbVar17) break;
              pbVar2 = pbVar17 + 1;
              bVar1 = *pbVar17;
              uVar14 = uVar15 * 0x100;
              *(uint *)(param_1 + 0x98c) = uVar14;
              uVar8 = uVar8 + bVar1;
              *(uint *)(param_1 + 0x994) = uVar8;
              *(byte **)(param_1 + 0xa40) = pbVar2;
              uVar9 = (uVar8 & 0x1ff) >> 1 | uVar9 << 8;
              *(uint *)(param_1 + 0x988) = uVar9;
              pbVar17 = pbVar2;
              uVar12 = uVar8;
              if (0x800000 < uVar14) goto LAB_0008afbe;
            }
            uVar14 = uVar15 * 0x100;
            uVar9 = (uVar12 & 1) << 7 | uVar9 << 8;
            *(uint *)(param_1 + 0x98c) = uVar14;
            *(uint *)(param_1 + 0x988) = uVar9;
            *(undefined4 *)(param_1 + 0xa44) = 1;
            uVar12 = uVar8;
          } while (uVar14 < 0x800001);
LAB_0008afbe:
          uVar14 = uVar15 * 0x100;
        }
        uVar14 = FUN_003e7a88(uVar14,uVar13 + 1);
        *(uint *)(param_1 + 0x990) = uVar14;
        uVar19 = FUN_003e7ce4(uVar9,uVar14);
        uVar13 = (uint)((ulonglong)uVar19 >> 0x20);
        *(uint *)(param_1 + 0x98c) = uVar14;
        *(uint *)(param_1 + 0x988) = uVar13;
        do {
          while( true ) {
            uVar12 = uVar14;
            uVar9 = uVar8 * 0x100;
            *(uint *)(param_1 + 0x994) = uVar9;
            if (pbVar11 <= pbVar17) break;
            bVar1 = *pbVar17;
            uVar14 = uVar12 * 0x100;
            *(uint *)(param_1 + 0x98c) = uVar14;
            uVar8 = uVar9 + bVar1;
            *(uint *)(param_1 + 0x994) = uVar8;
            *(byte **)(param_1 + 0xa40) = pbVar17 + 1;
            uVar13 = (uVar8 & 0x1ff) >> 1 | uVar13 << 8;
            *(uint *)(param_1 + 0x988) = uVar13;
            pbVar17 = pbVar17 + 1;
            if (0x800000 < uVar14) goto LAB_0008b022;
          }
          uVar14 = uVar12 * 0x100;
          uVar13 = (uVar8 & 1) << 7 | uVar13 << 8;
          *(uint *)(param_1 + 0x98c) = uVar14;
          *(uint *)(param_1 + 0x988) = uVar13;
          *(undefined4 *)(param_1 + 0xa44) = 1;
          uVar8 = uVar9;
        } while (uVar14 < 0x800001);
LAB_0008b022:
        uVar3 = FUN_003e7a88(uVar12 * 0x100,1 << (uVar16 & 0xff));
        *(undefined4 *)(param_1 + 0x990) = uVar3;
        uVar20 = FUN_003e7ce4(uVar13,uVar3);
        *(undefined4 *)(param_1 + 0x98c) = uVar3;
        iVar4 = (int)uVar20 + ((int)uVar19 << (uVar16 & 0xff));
        *(int *)(param_1 + 0x988) = (int)((ulonglong)uVar20 >> 0x20);
      }
      iVar5 = *(int *)(param_1 + 0x9a0);
      uVar7 = uVar18 * uVar7 + iVar4;
      iVar4 = uVar6 - (uVar6 + 0x10 >> 5);
      if (iVar5 == 0) {
        uVar14 = iVar4 + (uVar7 + 1 >> 1);
        *(uint *)(param_1 + 0x9a4) = uVar14;
LAB_0008b364:
        if (uVar14 >> (iVar5 + 5U & 0xff) != 0) {
          *(int *)(param_1 + 0x9a0) = iVar5 + 1;
        }
      }
      else {
        uVar14 = iVar4 + (uVar7 + 1 >> 1);
        *(uint *)(param_1 + 0x9a4) = uVar14;
        if ((uint)(1 << (iVar5 + 4U & 0xff)) <= uVar14) goto LAB_0008b364;
        *(int *)(param_1 + 0x9a0) = iVar5 + -1;
      }
      if ((uVar7 & 1) == 0) {
        iVar4 = -(uVar7 >> 1);
      }
      else {
        iVar4 = (uVar7 >> 1) + 1;
      }
      local_48 = local_48 + 1;
      *local_48 = iVar4;
      uVar6 = *(uint *)(param_1 + 0x99c);
      uVar14 = *(uint *)(param_1 + 0x98c);
      uVar13 = uVar6 >> 5;
      uVar7 = uVar13;
      if (uVar13 == 0) {
        uVar7 = 1;
      }
      if (uVar14 < 0x800001) {
        uVar16 = *(uint *)(param_1 + 0x988);
        pbVar17 = *(byte **)(param_1 + 0xa40);
        uVar9 = *(uint *)(param_1 + 0x994);
        do {
          while( true ) {
            uVar8 = uVar9 * 0x100;
            *(uint *)(param_1 + 0x994) = uVar8;
            if (*(byte **)(param_1 + 0xa38) <= pbVar17) break;
            bVar1 = *pbVar17;
            uVar14 = uVar14 * 0x100;
            *(uint *)(param_1 + 0x98c) = uVar14;
            uVar9 = uVar8 + bVar1;
            *(uint *)(param_1 + 0x994) = uVar9;
            *(byte **)(param_1 + 0xa40) = pbVar17 + 1;
            uVar16 = (uVar9 & 0x1ff) >> 1 | uVar16 << 8;
            *(uint *)(param_1 + 0x988) = uVar16;
            pbVar17 = pbVar17 + 1;
            if (0x800000 < uVar14) goto LAB_0008b104;
          }
          uVar14 = uVar14 * 0x100;
          uVar16 = (uVar9 & 1) << 7 | uVar16 << 8;
          *(uint *)(param_1 + 0x98c) = uVar14;
          *(uint *)(param_1 + 0x988) = uVar16;
          *(undefined4 *)(param_1 + 0xa44) = 1;
          uVar9 = uVar8;
        } while (uVar14 < 0x800001);
      }
      else {
        uVar16 = *(uint *)(param_1 + 0x988);
      }
LAB_0008b104:
      uVar14 = uVar14 >> 0x10;
      *(uint *)(param_1 + 0x990) = uVar14;
      uVar19 = FUN_003e7ce4(uVar16,uVar14);
      uVar9 = (uint)((ulonglong)uVar19 >> 0x20);
      uVar8 = (uint)uVar19;
      if (uVar8 < 0xffd5) {
        if (uVar8 < 0x4c7a) {
          uVar18 = 0;
          uVar14 = uVar14 * 0x4c7a;
          *(uint *)(param_1 + 0x988) = uVar16;
          *(uint *)(param_1 + 0x98c) = uVar14;
        }
        else {
          uVar18 = 0;
          puVar10 = &DAT_0040121a;
          do {
            puVar10 = puVar10 + 1;
            uVar18 = uVar18 + 1;
          } while ((int)(uint)*puVar10 <= (int)uVar8);
          uVar16 = uVar16 - uVar14 * *(ushort *)(&DAT_00401218 + uVar18 * 2);
          uVar14 = *(ushort *)(&DAT_00401244 + uVar18 * 2) * uVar14;
          *(uint *)(param_1 + 0x988) = uVar16;
          *(uint *)(param_1 + 0x98c) = uVar14;
          if (uVar18 == 0x3f) {
            uVar9 = uVar16;
            if (uVar14 < 0x800001) goto LAB_0008b5e2;
            pbVar11 = *(byte **)(param_1 + 0xa38);
            uVar18 = *(uint *)(param_1 + 0x994);
            pbVar17 = *(byte **)(param_1 + 0xa40);
            goto LAB_0008b628;
          }
        }
        uVar9 = uVar16;
        if (0xffff < uVar13) {
LAB_0008b168:
          pbVar11 = *(byte **)(param_1 + 0xa38);
          uVar8 = *(uint *)(param_1 + 0x994);
          goto LAB_0008b170;
        }
        if (uVar14 < 0x800001) {
LAB_0008b3b4:
          pbVar11 = *(byte **)(param_1 + 0xa38);
          uVar8 = *(uint *)(param_1 + 0x994);
LAB_0008b3bc:
          pbVar17 = *(byte **)(param_1 + 0xa40);
          uVar16 = uVar9;
          do {
            while( true ) {
              uVar13 = uVar8 * 0x100;
              *(uint *)(param_1 + 0x994) = uVar13;
              if (pbVar11 <= pbVar17) break;
              bVar1 = *pbVar17;
              uVar14 = uVar14 * 0x100;
              *(uint *)(param_1 + 0x98c) = uVar14;
              uVar8 = uVar13 + bVar1;
              *(uint *)(param_1 + 0x994) = uVar8;
              *(byte **)(param_1 + 0xa40) = pbVar17 + 1;
              uVar16 = (uVar8 & 0x1ff) >> 1 | uVar16 << 8;
              *(uint *)(param_1 + 0x988) = uVar16;
              pbVar17 = pbVar17 + 1;
              if (0x800000 < uVar14) goto LAB_0008b3f6;
            }
            uVar14 = uVar14 * 0x100;
            uVar16 = (uVar8 & 1) << 7 | uVar16 << 8;
            *(uint *)(param_1 + 0x98c) = uVar14;
            *(uint *)(param_1 + 0x988) = uVar16;
            *(undefined4 *)(param_1 + 0xa44) = 1;
            uVar8 = uVar13;
          } while (uVar14 < 0x800001);
        }
LAB_0008b3f6:
        uVar3 = FUN_003e7a88(uVar14,uVar7);
        *(undefined4 *)(param_1 + 0x990) = uVar3;
        uVar19 = FUN_003e7ce4(uVar16,uVar3);
        iVar4 = (int)uVar19;
        *(undefined4 *)(param_1 + 0x98c) = uVar3;
        *(int *)(param_1 + 0x988) = (int)((ulonglong)uVar19 >> 0x20);
      }
      else {
        uVar18 = uVar8 - 0xffc0;
        if (0xffff < uVar8) {
          *(undefined4 *)(param_1 + 0xa44) = 1;
        }
        *(uint *)(param_1 + 0x98c) = uVar14;
        *(uint *)(param_1 + 0x988) = uVar9;
        if (uVar18 != 0x3f) {
          if (uVar13 < 0x10000) goto LAB_0008b3b4;
          goto LAB_0008b168;
        }
LAB_0008b5e2:
        pbVar11 = *(byte **)(param_1 + 0xa38);
        pbVar17 = *(byte **)(param_1 + 0xa40);
        uVar8 = *(uint *)(param_1 + 0x994);
        do {
          while( true ) {
            uVar12 = uVar14;
            uVar18 = uVar8 * 0x100;
            *(uint *)(param_1 + 0x994) = uVar18;
            if (pbVar11 <= pbVar17) break;
            pbVar2 = pbVar17 + 1;
            bVar1 = *pbVar17;
            uVar14 = uVar12 * 0x100;
            *(uint *)(param_1 + 0x98c) = uVar14;
            uVar18 = uVar18 + bVar1;
            *(uint *)(param_1 + 0x994) = uVar18;
            *(byte **)(param_1 + 0xa40) = pbVar2;
            uVar9 = (uVar18 & 0x1ff) >> 1 | uVar9 << 8;
            *(uint *)(param_1 + 0x988) = uVar9;
            pbVar17 = pbVar2;
            uVar8 = uVar18;
            uVar16 = uVar9;
            if (0x800000 < uVar14) goto LAB_0008b626;
          }
          uVar14 = uVar12 * 0x100;
          uVar9 = (uVar8 & 1) << 7 | uVar9 << 8;
          *(uint *)(param_1 + 0x98c) = uVar14;
          *(uint *)(param_1 + 0x988) = uVar9;
          *(undefined4 *)(param_1 + 0xa44) = 1;
          uVar8 = uVar18;
          uVar16 = uVar9;
        } while (uVar14 < 0x800001);
LAB_0008b626:
        uVar14 = uVar12 * 0x100;
LAB_0008b628:
        uVar14 = uVar14 >> 0x10;
        *(uint *)(param_1 + 0x990) = uVar14;
        uVar19 = FUN_003e7ce4(uVar16,uVar14);
        uVar16 = (uint)((ulonglong)uVar19 >> 0x20);
        *(uint *)(param_1 + 0x98c) = uVar14;
        *(uint *)(param_1 + 0x988) = uVar16;
        do {
          while( true ) {
            uVar9 = uVar14;
            uVar8 = uVar18 * 0x100;
            *(uint *)(param_1 + 0x994) = uVar8;
            if (pbVar11 <= pbVar17) break;
            bVar1 = *pbVar17;
            uVar14 = uVar9 * 0x100;
            *(uint *)(param_1 + 0x98c) = uVar14;
            uVar8 = uVar8 + bVar1;
            *(uint *)(param_1 + 0x994) = uVar8;
            *(byte **)(param_1 + 0xa40) = pbVar17 + 1;
            uVar16 = (uVar8 & 0x1ff) >> 1 | uVar16 << 8;
            *(uint *)(param_1 + 0x988) = uVar16;
            uVar18 = uVar8;
            pbVar17 = pbVar17 + 1;
            if (0x800000 < uVar14) goto LAB_0008b67e;
          }
          uVar14 = uVar9 * 0x100;
          uVar16 = (uVar18 & 1) << 7 | uVar16 << 8;
          *(uint *)(param_1 + 0x98c) = uVar14;
          *(uint *)(param_1 + 0x988) = uVar16;
          *(undefined4 *)(param_1 + 0xa44) = 1;
          uVar18 = uVar8;
        } while (uVar14 < 0x800001);
LAB_0008b67e:
        uVar14 = (uVar9 & 0xffffff) >> 8;
        *(uint *)(param_1 + 0x990) = uVar14;
        uVar20 = FUN_003e7ce4(uVar16,uVar14);
        uVar9 = (uint)((ulonglong)uVar20 >> 0x20);
        *(uint *)(param_1 + 0x98c) = uVar14;
        uVar18 = (uint)uVar20 | (int)uVar19 << 0x10;
        *(uint *)(param_1 + 0x988) = uVar9;
        if (uVar13 < 0x10000) goto LAB_0008b3bc;
LAB_0008b170:
        uVar16 = 0;
        uVar13 = uVar7;
        do {
          uVar13 = (int)uVar13 >> 1;
          uVar16 = uVar16 + 1;
        } while ((uVar13 & 0xffff0000) != 0);
        pbVar17 = *(byte **)(param_1 + 0xa40);
        if (uVar14 < 0x800001) {
          uVar12 = uVar8;
          do {
            while( true ) {
              uVar15 = uVar14;
              uVar8 = uVar12 * 0x100;
              *(uint *)(param_1 + 0x994) = uVar8;
              if (pbVar11 <= pbVar17) break;
              pbVar2 = pbVar17 + 1;
              bVar1 = *pbVar17;
              uVar14 = uVar15 * 0x100;
              *(uint *)(param_1 + 0x98c) = uVar14;
              uVar8 = uVar8 + bVar1;
              *(uint *)(param_1 + 0x994) = uVar8;
              *(byte **)(param_1 + 0xa40) = pbVar2;
              uVar9 = (uVar8 & 0x1ff) >> 1 | uVar9 << 8;
              *(uint *)(param_1 + 0x988) = uVar9;
              pbVar17 = pbVar2;
              uVar12 = uVar8;
              if (0x800000 < uVar14) goto LAB_0008b1c8;
            }
            uVar14 = uVar15 * 0x100;
            uVar9 = (uVar12 & 1) << 7 | uVar9 << 8;
            *(uint *)(param_1 + 0x98c) = uVar14;
            *(uint *)(param_1 + 0x988) = uVar9;
            *(undefined4 *)(param_1 + 0xa44) = 1;
            uVar12 = uVar8;
          } while (uVar14 < 0x800001);
LAB_0008b1c8:
          uVar14 = uVar15 * 0x100;
        }
        uVar14 = FUN_003e7a88(uVar14,uVar13 + 1);
        *(uint *)(param_1 + 0x990) = uVar14;
        uVar19 = FUN_003e7ce4(uVar9,uVar14);
        uVar13 = (uint)((ulonglong)uVar19 >> 0x20);
        *(uint *)(param_1 + 0x98c) = uVar14;
        *(uint *)(param_1 + 0x988) = uVar13;
        do {
          while( true ) {
            uVar12 = uVar14;
            uVar9 = uVar8 * 0x100;
            *(uint *)(param_1 + 0x994) = uVar9;
            if (pbVar11 <= pbVar17) break;
            bVar1 = *pbVar17;
            uVar14 = uVar12 * 0x100;
            *(uint *)(param_1 + 0x98c) = uVar14;
            uVar8 = uVar9 + bVar1;
            *(uint *)(param_1 + 0x994) = uVar8;
            *(byte **)(param_1 + 0xa40) = pbVar17 + 1;
            uVar13 = (uVar8 & 0x1ff) >> 1 | uVar13 << 8;
            *(uint *)(param_1 + 0x988) = uVar13;
            pbVar17 = pbVar17 + 1;
            if (0x800000 < uVar14) goto LAB_0008b22a;
          }
          uVar14 = uVar12 * 0x100;
          uVar13 = (uVar8 & 1) << 7 | uVar13 << 8;
          *(uint *)(param_1 + 0x98c) = uVar14;
          *(uint *)(param_1 + 0x988) = uVar13;
          *(undefined4 *)(param_1 + 0xa44) = 1;
          uVar8 = uVar9;
        } while (uVar14 < 0x800001);
LAB_0008b22a:
        uVar3 = FUN_003e7a88(uVar12 * 0x100,1 << (uVar16 & 0xff));
        *(undefined4 *)(param_1 + 0x990) = uVar3;
        uVar20 = FUN_003e7ce4(uVar13,uVar3);
        *(undefined4 *)(param_1 + 0x98c) = uVar3;
        iVar4 = (int)uVar20 + ((int)uVar19 << (uVar16 & 0xff));
        *(int *)(param_1 + 0x988) = (int)((ulonglong)uVar20 >> 0x20);
      }
      iVar5 = *(int *)(param_1 + 0x998);
      uVar7 = uVar18 * uVar7 + iVar4;
      iVar4 = uVar6 - (uVar6 + 0x10 >> 5);
      if (iVar5 == 0) {
        uVar14 = iVar4 + (uVar7 + 1 >> 1);
        *(uint *)(param_1 + 0x99c) = uVar14;
LAB_0008b37a:
        if (uVar14 >> (iVar5 + 5U & 0xff) != 0) {
          *(int *)(param_1 + 0x998) = iVar5 + 1;
        }
      }
      else {
        uVar14 = iVar4 + (uVar7 + 1 >> 1);
        *(uint *)(param_1 + 0x99c) = uVar14;
        if ((uint)(1 << (iVar5 + 4U & 0xff)) <= uVar14) goto LAB_0008b37a;
        *(int *)(param_1 + 0x998) = iVar5 + -1;
      }
      if ((uVar7 & 1) == 0) {
        iVar4 = -(uVar7 >> 1);
      }
      else {
        iVar4 = (uVar7 >> 1) + 1;
      }
      local_4c = local_4c + 1;
      *local_4c = iVar4;
      param_2 = local_50;
    } while (local_50 != 0);
  }
  return;
}
