// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a46ec、FUN_0002a9e0、FUN_0002b87c、FUN_00028cd0，操作全局量 DAT_000b08ec、LAB_0002c368，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c158
// 地址：0x2c158
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002c158(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  int local_2c [2];

  bVar17 = *(byte *)(param_1 + 0x21c);
  iVar14 = 0;
  do {
    while( true ) {
      uVar10 = (uint)*(byte *)(param_1 + 0x21d + iVar14);
      pbVar6 = (byte *)(param_1 + 0x21d + iVar14);
      if (uVar10 == 0) break;
      if (*(int *)(param_1 + 0x534) == 0x80) {
        iVar15 = *(int *)(&DAT_000b08ec + uVar10 * 4);
      }
      else {
        iVar15 = *(int *)(&DAT_000b08ec + (uVar10 + 4) * 4);
      }
      iVar11 = (1 << (uVar10 - 1 & 0xff)) + iVar14;
      uVar10 = (uint)*(short *)(param_1 + (iVar14 + 0x288) * 2);
      bVar1 = *(byte *)(*(int *)(param_1 + 0x540) + iVar14 + 0x569);
      iVar16 = *(int *)(param_1 + 0x50c) + iVar14 * *(int *)(param_1 + 0x534) * 8;
      iVar3 = 2;
      if (0x2f < iVar15) {
        iVar7 = 2;
        iVar18 = 0;
        do {
          iVar12 = *(int *)(iVar16 + iVar7 * 4);
          iVar2 = *(int *)(iVar16 + 4 + iVar7 * 4);
          iVar2 = (int)((ulonglong)((longlong)iVar12 * (longlong)iVar12) >> 0x20) +
                  (int)((ulonglong)((longlong)iVar2 * (longlong)iVar2) >> 0x20);
          if (iVar18 < iVar2) {
            iVar18 = iVar2;
            iVar3 = iVar7;
          }
          iVar7 = iVar7 + 2;
        } while (iVar7 < iVar15 >> 4);
      }
      iVar3 = FUN_000a46ec(iVar15 << 1,iVar3,local_2c);
      iVar3 = iVar3 >> (0xfU - local_2c[0] & ~((int)(0xfU - local_2c[0]) >> 0x1f) & 0xff);
      if (iVar3 < 0xffffff) {
        if (iVar3 < 0xff0000) {
          iVar7 = iVar3;
          do {
            iVar18 = iVar7;
            iVar7 = iVar18 + iVar3;
          } while (iVar7 < 0xff0000);
          uVar5 = (undefined2)((uint)iVar18 >> 0x10);
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 0x100;
      }
      *(undefined2 *)(param_2 + 0x830) = uVar5;
      iVar7 = iVar15 + -7;
      iVar3 = (8 - (uint)bVar1) * 0x8000000;
      *(byte *)(param_2 + 0x832) = bVar1;
      if ((int)uVar10 < 0) {
        iVar3 = iVar3 << (-uVar10 & 0xff);
      }
      else {
        iVar3 = iVar3 >> (uVar10 & 0xff);
      }
      puVar13 = (uint *)(iVar15 * 0x2aaaaaab);
      iVar18 = iVar15 / 6;
      if (iVar18 < iVar7) {
        piVar4 = (int *)(iVar16 + 0x20 + iVar18 * 4);
        iVar2 = iVar18;
        do {
          while (piVar4[-1] != 0 ||
                 ((piVar4[-3] != 0 ||
                  ((((piVar4[-8] != 0 || piVar4[-7] != 0) || piVar4[-6] != 0) || piVar4[-5] != 0) ||
                  piVar4[-4] != 0)) || piVar4[-2] != 0)) {
            iVar2 = iVar2 + 8;
            piVar4 = piVar4 + 8;
            if (iVar7 <= iVar2) goto LAB_0002c368;
          }
          piVar8 = piVar4 + -8;
          do {
            piVar9 = piVar8 + 1;
            iVar12 = *(int *)(param_2 + 0xf68) * 0x10dcd + 5;
            *(int *)(param_2 + 0xf68) = iVar12;
            if (iVar12 * 0x8000 < 0) {
              *piVar8 = -iVar3;
            }
            else {
              *piVar8 = iVar3;
            }
            piVar8 = piVar9;
          } while (piVar4 != piVar9);
          iVar2 = iVar2 + 8;
          piVar4 = piVar4 + 8;
        } while (iVar2 < iVar7);
LAB_0002c368:
        puVar13 = (uint *)(iVar18 + 8);
        iVar18 = ((iVar15 + -8) - iVar18 & 0xfffffff8U) + (int)puVar13;
      }
      iVar7 = iVar15 - iVar18;
      if (0 < iVar7) {
        uVar10 = *(uint *)(iVar16 + iVar18 * 4);
        if (iVar7 != 1) {
          puVar13 = (uint *)(iVar16 + iVar18 * 4);
          do {
            puVar13 = puVar13 + 1;
            uVar10 = uVar10 | *puVar13;
          } while ((uint *)(iVar16 + -4 + (iVar7 + iVar18) * 4) != puVar13);
        }
        if ((uVar10 == 0) && (iVar18 < iVar15)) {
          do {
            iVar7 = *(int *)(param_2 + 0xf68) * 0x10dcd + 5;
            *(int *)(param_2 + 0xf68) = iVar7;
            puVar13 = (uint *)(iVar7 * 0x8000);
            if ((int)puVar13 < 0) {
              *(int *)(iVar16 + iVar18 * 4) = -iVar3;
            }
            else {
              *(int *)(iVar16 + iVar18 * 4) = iVar3;
            }
            iVar18 = iVar18 + 1;
          } while (iVar15 != iVar18);
        }
      }
      iVar3 = param_1 + iVar14 * 0x20 + 0x2c2;
      if (bVar17 == 0) {
        iVar16 = (iVar14 + 0x11) * 0x20;
        iVar3 = iVar16 + 0xa2 + param_1;
        FUN_0002a9e0(iVar16 + 2 + param_1,iVar3,param_1 + (iVar14 + 0xd9) * 4,puVar13);
      }
      iVar7 = param_1 + iVar14 * 4;
      iVar16 = (iVar11 + 0x11) * 0x20;
      iVar18 = iVar16 + 0xa2 + param_1;
      FUN_0002a9e0(iVar16 + 2 + param_1,iVar18,param_1 + (iVar11 + 0xd9) * 4);
      iVar16 = param_1 + iVar14;
      FUN_0002b87c(param_1,param_2,
                   *(int *)(param_1 + 0x50c) + iVar14 * *(int *)(param_1 + 0x534) * 8,iVar15,iVar14,
                   param_1 + 0x510 + iVar14 * 2,iVar3,*(undefined4 *)(iVar7 + 0x364),iVar18,
                   *(undefined4 *)(param_1 + iVar11 * 4 + 0x364),param_2 + 0x7b0,
                   *(int *)(param_1 + 0x534) / 2);
      *(undefined4 *)(param_2 + 0x7a8) = *(undefined4 *)(iVar7 + 0x4f8);
      *(int *)(param_2 + 0x7ac) = (int)*(char *)(iVar16 + 0x508);
      if ((bVar17 == 0) && (*(int *)(iVar7 + 0x204) != 0)) {
        FUN_00028cd0(*(int *)(iVar7 + 0x204),*(undefined4 *)(param_1 + 0x534),
                     *(undefined4 *)(iVar7 + 0x4f8),param_2 + 0x7b0,*pbVar6);
        *(char *)(iVar16 + 0x200) = *(char *)(iVar16 + 0x200) + *(char *)(iVar16 + 0x508);
      }
LAB_0002c1d4:
      bVar17 = *pbVar6;
      if (bVar17 == 0) {
        iVar15 = 1;
      }
      else {
        iVar15 = 1 << (uint)(byte)(bVar17 - 1);
      }
LAB_0002c1ea:
      iVar14 = iVar14 + iVar15;
      if (3 < iVar14) {
        return;
      }
    }
    if (0xfd < (byte)(bVar17 - 1)) {
      iVar15 = 1;
      bVar17 = 0;
      goto LAB_0002c1ea;
    }
    iVar15 = *(int *)(param_1 + iVar14 * 4 + 0x204);
    if (iVar15 != 0) {
      if (2 < bVar17) {
        bVar17 = 3;
      }
      FUN_00028cd0(iVar15,*(undefined4 *)(param_1 + 0x534),*(undefined4 *)(param_2 + 0x7a8),
                   param_2 + 0x7b0,bVar17);
      *(char *)(param_1 + iVar14 + 0x200) =
           *(char *)(param_1 + iVar14 + 0x200) + (char)*(undefined4 *)(param_2 + 0x7ac);
      goto LAB_0002c1d4;
    }
    iVar14 = iVar14 + 1;
    bVar17 = 0;
    if (3 < iVar14) {
      return;
    }
  } while( true );
}
