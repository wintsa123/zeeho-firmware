// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale_q、SBORROW4、av_find_program_from_stream、FUN_000adaa0、av_log，使用字符串 "Ignoring outlier non primary stream starttime…"，并访问全局量 LAB_000a16e2，根据条件分支处理。
// 名称：FUN_000a1534
// 地址：0xa1534
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000a1534(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar13;
  int *piVar12;
  int iVar14;
  bool bVar15;
  double dVar16;
  double dVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 uVar20;
  uint local_68;
  int iStack_64;
  uint local_60;
  int iStack_5c;
  uint local_58;
  int iStack_54;
  uint local_50;
  int iStack_4c;

  uVar10 = *(uint *)(param_1 + 0x18);
  if (uVar10 == 0) goto LAB_000a16e2;
  lVar1 = -0x8000000000000000;
  lVar3 = -0x8000000000000000;
  uVar7 = 0;
  lVar4 = 0x7fffffffffffffff;
  lVar2 = 0x7fffffffffffffff;
  do {
    iStack_4c = (int)((ulonglong)lVar4 >> 0x20);
    local_50 = (uint)lVar4;
    iStack_54 = (int)((ulonglong)lVar3 >> 0x20);
    local_58 = (uint)lVar3;
    iStack_5c = (int)((ulonglong)lVar2 >> 0x20);
    local_60 = (uint)lVar2;
    iStack_64 = (int)((ulonglong)lVar1 >> 0x20);
    local_68 = (uint)lVar1;
    iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + uVar7 * 4);
    if ((*(int *)(iVar9 + 0x34) != -0x80000000 || *(int *)(iVar9 + 0x30) != 0) &&
       (*(int *)(iVar9 + 0x2c) != 0)) {
      lVar18 = av_rescale_q(*(int *)(iVar9 + 0x30),*(int *)(iVar9 + 0x34),
                            *(undefined4 *)(iVar9 + 0x28),*(undefined4 *)(iVar9 + 0x2c),1);
      iVar8 = (int)((ulonglong)lVar18 >> 0x20);
      uVar10 = (uint)lVar18;
      if (*(int *)(*(int *)(iVar9 + 8) + 8) - 2U < 2) {
        if ((int)((iVar8 - iStack_4c) - (uint)(uVar10 < local_50)) < 0 !=
            (SBORROW4(iVar8,iStack_4c) != SBORROW4(iVar8 - iStack_4c,(uint)(uVar10 < local_50)))) {
          lVar4 = lVar18;
        }
      }
      else if ((int)((iVar8 - iStack_5c) - (uint)(uVar10 < local_60)) < 0 !=
               (SBORROW4(iVar8,iStack_5c) != SBORROW4(iVar8 - iStack_5c,(uint)(uVar10 < local_60))))
      {
        lVar2 = lVar18;
      }
      iVar11 = *(int *)(iVar9 + 0x38);
      lVar19 = *(longlong *)(iVar9 + 0x38);
      if (*(int *)(iVar9 + 0x3c) != -0x80000000 || iVar11 != 0) {
        lVar19 = av_rescale_q(iVar11,*(int *)(iVar9 + 0x3c),*(undefined4 *)(iVar9 + 0x28),
                              *(undefined4 *)(iVar9 + 0x2c),1);
        lVar19 = lVar18 + lVar19;
        iVar11 = (int)((ulonglong)lVar19 >> 0x20);
        bVar15 = local_58 < (uint)lVar19;
        if ((int)((iStack_54 - iVar11) - (uint)bVar15) < 0 !=
            (SBORROW4(iStack_54,iVar11) != SBORROW4(iStack_54 - iVar11,(uint)bVar15))) {
          lVar3 = lVar19;
        }
      }
      iVar14 = (int)((ulonglong)lVar19 >> 0x20);
      iVar11 = 0;
      while (iVar11 = av_find_program_from_stream(param_1,iVar11,uVar7), iVar11 != 0) {
        uVar6 = *(uint *)(iVar11 + 0x28);
        iVar5 = *(int *)(iVar11 + 0x2c);
        if ((int)((iVar8 - iVar5) - (uint)(uVar10 < uVar6)) < 0 !=
            (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)(uVar10 < uVar6))) ||
            iVar5 == -0x80000000 && uVar6 == 0) {
          *(longlong *)(iVar11 + 0x28) = lVar18;
        }
        iVar5 = *(int *)(iVar11 + 0x34);
        bVar15 = *(uint *)(iVar11 + 0x30) < (uint)lVar19;
        if ((int)((iVar5 - iVar14) - (uint)bVar15) < 0 !=
            (SBORROW4(iVar5,iVar14) != SBORROW4(iVar5 - iVar14,(uint)bVar15))) {
          *(longlong *)(iVar11 + 0x30) = lVar19;
        }
      }
      uVar10 = *(uint *)(param_1 + 0x18);
    }
    iStack_4c = (int)((ulonglong)lVar4 >> 0x20);
    local_50 = (uint)lVar4;
    iStack_5c = (int)((ulonglong)lVar2 >> 0x20);
    local_60 = (uint)lVar2;
    if (*(int *)(iVar9 + 0x3c) != -0x80000000 || *(int *)(iVar9 + 0x38) != 0) {
      lVar18 = av_rescale_q(*(int *)(iVar9 + 0x38),*(int *)(iVar9 + 0x3c),
                            *(undefined4 *)(iVar9 + 0x28),*(undefined4 *)(iVar9 + 0x2c),1);
      iVar9 = (int)((ulonglong)lVar18 >> 0x20);
      bVar15 = local_68 < (uint)lVar18;
      if ((int)((iStack_64 - iVar9) - (uint)bVar15) < 0 !=
          (SBORROW4(iStack_64,iVar9) != SBORROW4(iStack_64 - iVar9,(uint)bVar15))) {
        lVar1 = lVar18;
      }
    }
    iStack_64 = (int)((ulonglong)lVar1 >> 0x20);
    local_68 = (uint)lVar1;
    uVar7 = uVar7 + 1;
  } while (uVar7 < uVar10);
  if (lVar2 == 0x7fffffffffffffff) {
    lVar18 = lVar4;
    if (lVar4 != 0x7fffffffffffffff) goto LAB_000a17a2;
  }
  else {
    lVar18 = lVar2;
    if (((int)((iStack_4c - iStack_5c) - (uint)(local_50 < local_60)) < 0 !=
         (SBORROW4(iStack_4c,iStack_5c) !=
         SBORROW4(iStack_4c - iStack_5c,(uint)(local_50 < local_60)))) &&
       (iVar9 = (int)((ulonglong)(lVar2 - lVar4) >> 0x20), bVar15 = 999999 < (uint)(lVar2 - lVar4),
       lVar18 = lVar4,
       (int)(-(uint)bVar15 - iVar9) < 0 != (SBORROW4(0,iVar9) != SBORROW4(-iVar9,(uint)bVar15)))) {
      FUN_000adaa0(local_50,iStack_4c);
      av_log(param_1,0x28,"Ignoring outlier non primary stream starttime %f\n");
      lVar18 = lVar2;
    }
LAB_000a17a2:
    *(longlong *)(param_1 + 0x420) = lVar18;
    if (lVar3 != -0x8000000000000000) {
      if (*(int *)(param_1 + 0x450) == 0) {
        iVar9 = (int)((ulonglong)(lVar3 - lVar18) >> 0x20);
        bVar15 = local_68 < (uint)(lVar3 - lVar18);
        if ((int)((iStack_64 - iVar9) - (uint)bVar15) < 0 !=
            (SBORROW4(iStack_64,iVar9) != SBORROW4(iStack_64 - iVar9,(uint)bVar15))) {
          lVar1 = lVar3 - lVar18;
        }
      }
      else {
        piVar12 = *(int **)(param_1 + 0x454);
        do {
          iVar11 = (int)((ulonglong)lVar1 >> 0x20);
          piVar13 = piVar12 + 1;
          iVar8 = *piVar12;
          uVar10 = *(uint *)(iVar8 + 0x28);
          iVar9 = *(int *)(iVar8 + 0x2c);
          if (iVar9 != -0x80000000 || uVar10 != 0) {
            uVar7 = *(uint *)(iVar8 + 0x30);
            iVar8 = *(int *)(iVar8 + 0x34);
            if ((int)((iVar9 - iVar8) - (uint)(uVar10 < uVar7)) < 0 !=
                (SBORROW4(iVar9,iVar8) != SBORROW4(iVar9 - iVar8,(uint)(uVar10 < uVar7)))) {
              uVar6 = uVar7 - uVar10;
              iVar9 = (iVar8 - iVar9) - (uint)(uVar7 < uVar10);
              bVar15 = (uint)lVar1 < uVar6;
              if ((int)((iVar11 - iVar9) - (uint)bVar15) < 0 !=
                  (SBORROW4(iVar11,iVar9) != SBORROW4(iVar11 - iVar9,(uint)bVar15))) {
                lVar1 = CONCAT44(iVar9,uVar6);
              }
            }
          }
          piVar12 = piVar13;
        } while (*(int **)(param_1 + 0x454) + *(int *)(param_1 + 0x450) != piVar13);
      }
    }
  }
  iStack_64 = (int)((ulonglong)lVar1 >> 0x20);
  local_68 = (uint)lVar1;
  if (((int)(uint)(local_68 == 0) <= iStack_64) &&
     (*(int *)(param_1 + 0x42c) == -0x80000000 && *(int *)(param_1 + 0x428) == 0)) {
    *(longlong *)(param_1 + 0x428) = lVar1;
  }
LAB_000a16e2:
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (uVar20 = avio_size(), (int)(uint)((int)uVar20 == 0) <= (int)((ulonglong)uVar20 >> 0x20))) {
    iVar9 = *(int *)(param_1 + 0x428);
    iVar8 = *(int *)(param_1 + 0x42c);
    if (iVar8 != -0x80000000 || iVar9 != 0) {
      dVar16 = (double)FUN_000ad8a4();
      dVar17 = (double)FUN_000ad8a4(iVar9,iVar8);
      dVar17 = (dVar16 * 8.0 * 1000000.0) / dVar17;
      if ((0.0 <= dVar17) && (dVar17 <= 2147483647.0)) {
        *(int *)(param_1 + 0x430) = (int)(longlong)dVar17;
      }
    }
  }
  return;
}
