// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 SBORROW4、realloc、fprintf、exit、memcpy，使用字符串 "Error allocating temporary storage for tim so…"，并访问全局量 LAB_000670d6，根据条件分支处理。
// 名称：FUN_00067034
// 地址：0x67034
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00067034(int param_1,int param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  void *__dest;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;

  puVar5 = (uint *)(param_2 + (param_3 + 0xffffffe) * 0x10);
  uVar9 = puVar5[2];
  uVar11 = puVar5[3];
  uVar16 = *puVar5;
  uVar17 = puVar5[1];
  uVar10 = puVar5[6];
  uVar12 = puVar5[7];
  if ((int)((uVar12 - uVar11) - (uint)(uVar10 < uVar9)) < 0 ==
      (SBORROW4(uVar12,uVar11) != SBORROW4(uVar12 - uVar11,(uint)(uVar10 < uVar9)))) {
    uVar1 = uVar9;
  }
  else {
    uVar1 = uVar10;
  }
  if (*param_4 < uVar1) {
    __dest = realloc((void *)param_4[1],uVar1 << 2);
    if (__dest == (void *)0x0) {
      fprintf(stderr,"Error allocating temporary storage for tim sort: need %lu bytes",uVar1 << 2);
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    *param_4 = uVar1;
    param_4[1] = (uint)__dest;
  }
  else {
    __dest = (void *)param_4[1];
  }
  if ((int)((uVar11 - uVar12) - (uint)(uVar9 < uVar10)) < 0 ==
      (SBORROW4(uVar11,uVar12) != SBORROW4(uVar11 - uVar12,(uint)(uVar9 < uVar10)))) {
    memcpy(__dest,(void *)(param_1 + (uVar16 + uVar9) * 4),uVar10 << 2);
    uVar1 = uVar9 + uVar16;
    iVar7 = uVar11 + uVar17 + CARRY4(uVar9,uVar16);
    iVar13 = uVar10 - 1;
    iVar4 = (uVar12 - 1) + (uint)(uVar10 != 0);
    uVar9 = uVar1 - 1;
    iVar6 = iVar7 + -1 + (uint)(uVar1 != 0);
    uVar11 = (uVar10 + uVar1) - 1;
    iVar7 = uVar12 + iVar7 + (uint)CARRY4(uVar10,uVar1) + -1 + (uint)(uVar10 + uVar1 != 0);
    if ((int)((iVar7 - uVar17) - (uint)(uVar11 < uVar16)) < 0 ==
        (SBORROW4(iVar7,uVar17) != SBORROW4(iVar7 - uVar17,(uint)(uVar11 < uVar16)))) {
      do {
        if (iVar4 < 0 ||
            (int)((iVar6 - uVar17) - (uint)(uVar9 < uVar16)) < 0 !=
            (SBORROW4(iVar6,uVar17) != SBORROW4(iVar6 - uVar17,(uint)(uVar9 < uVar16)))) {
          if (iVar4 < 0) {
            iVar2 = uVar9 * 4;
            bVar18 = uVar9 != 0;
            uVar9 = uVar9 - 1;
            iVar6 = iVar6 + -1 + (uint)bVar18;
            *(undefined4 *)(param_1 + uVar11 * 4) = *(undefined4 *)(param_1 + iVar2);
          }
          else {
            iVar2 = iVar13 * 4;
            bVar18 = iVar13 != 0;
            iVar13 = iVar13 + -1;
            iVar4 = iVar4 + -1 + (uint)bVar18;
            *(undefined4 *)(param_1 + uVar11 * 4) = *(undefined4 *)((int)__dest + iVar2);
          }
        }
        else {
          uVar8 = *(undefined4 *)((int)__dest + iVar13 * 4);
          uVar3 = *(undefined4 *)(param_1 + uVar9 * 4);
          iVar2 = FUN_00065ed0();
          if ((iVar2 == -2) || (-1 < iVar2)) {
            bVar18 = iVar13 != 0;
            iVar13 = iVar13 + -1;
            iVar4 = iVar4 + -1 + (uint)bVar18;
            *(undefined4 *)(param_1 + uVar11 * 4) = uVar8;
          }
          else {
            bVar18 = uVar9 != 0;
            uVar9 = uVar9 - 1;
            iVar6 = iVar6 + -1 + (uint)bVar18;
            *(undefined4 *)(param_1 + uVar11 * 4) = uVar3;
          }
        }
        bVar18 = uVar11 != 0;
        uVar11 = uVar11 - 1;
        iVar7 = iVar7 + -1 + (uint)bVar18;
      } while (iVar7 != (uVar17 - 1) + (uint)(uVar16 != 0) || uVar11 != uVar16 - 1);
    }
  }
  else {
    uVar1 = uVar9 + uVar16;
    iVar6 = uVar11 + uVar17 + CARRY4(uVar9,uVar16);
    iVar7 = uVar16 * 4;
    uVar15 = uVar1 + uVar10;
    uVar10 = iVar6 + uVar12 + CARRY4(uVar1,uVar10);
    memcpy(__dest,(void *)(iVar7 + param_1),uVar9 << 2);
    if ((int)((uVar17 - uVar10) - (uint)(uVar16 < uVar15)) < 0 !=
        (SBORROW4(uVar17,uVar10) != SBORROW4(uVar17 - uVar10,(uint)(uVar16 < uVar15)))) {
      uVar12 = 0;
      iVar13 = 0;
      do {
        if ((int)((iVar13 - uVar11) - (uint)(uVar12 < uVar9)) < 0 ==
            (SBORROW4(iVar13,uVar11) != SBORROW4(iVar13 - uVar11,(uint)(uVar12 < uVar9)))) {
          uVar14 = uVar1 + 1;
          iVar6 = iVar6 + (uint)(0xfffffffe < uVar1);
          *(undefined4 *)(param_1 + iVar7) = *(undefined4 *)(param_1 + uVar1 * 4);
LAB_000670d6:
          uVar17 = uVar17 + (0xfffffffe < uVar16);
          if (uVar17 == uVar10 && uVar16 + 1 == uVar15) {
            return;
          }
        }
        else {
          uVar14 = uVar1;
          if ((int)((iVar6 - uVar10) - (uint)(uVar1 < uVar15)) < 0 !=
              (SBORROW4(iVar6,uVar10) != SBORROW4(iVar6 - uVar10,(uint)(uVar1 < uVar15)))) {
            uVar8 = *(undefined4 *)(param_1 + uVar1 * 4);
            uVar3 = *(undefined4 *)((int)__dest + uVar12 * 4);
            iVar4 = FUN_00065ed0();
            if ((iVar4 == -2) || (-1 < iVar4)) {
              bVar18 = 0xfffffffe < uVar12;
              uVar12 = uVar12 + 1;
              iVar13 = iVar13 + (uint)bVar18;
              *(undefined4 *)(param_1 + iVar7) = uVar3;
            }
            else {
              *(undefined4 *)(param_1 + iVar7) = uVar8;
              iVar6 = iVar6 + (uint)(0xfffffffe < uVar1);
              uVar14 = uVar1 + 1;
            }
            goto LAB_000670d6;
          }
          iVar13 = iVar13 + (uint)(0xfffffffe < uVar12);
          uVar17 = uVar17 + (0xfffffffe < uVar16);
          *(undefined4 *)(param_1 + iVar7) = *(undefined4 *)((int)__dest + uVar12 * 4);
          uVar12 = uVar12 + 1;
          if (uVar17 == uVar10 && uVar16 + 1 == uVar15) {
            return;
          }
        }
        uVar16 = uVar16 + 1;
        iVar7 = uVar16 * 4;
        uVar1 = uVar14;
      } while( true );
    }
  }
  return;
}
