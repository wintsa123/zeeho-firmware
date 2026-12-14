// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_0002feb8、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a758
// 地址：0x1a758
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_0001a758(undefined4 *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r2;
  int extraout_r3;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint local_38;
  int iStack_34;
  uint local_30;
  uint uStack_2c;

  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar10 = *(int *)(iVar8 + 0xc);
  if (*(uint **)(iVar8 + 8) == (uint *)0x0) {
    if (*(int *)(iVar8 + 0x2c) == -1) {
      return 0xffffffff;
    }
  }
  else {
    uVar9 = *(uint *)(iVar8 + 0x2c);
    if (uVar9 == 0xffffffff) {
      return 0xffffffff;
    }
    uVar12 = **(uint **)(iVar8 + 8);
    if (uVar12 != 1) {
      uVar14 = *(uint *)(iVar10 + 8);
      lVar17 = *(longlong *)(iVar10 + 8);
      if (uVar14 == 0 && *(int *)(iVar10 + 0xc) == 0) {
        if (uVar9 == 0) {
          if (*(int *)(iVar10 + 4) == 0) {
            uVar14 = *(uint *)(iVar10 + 0x18);
            local_38 = *(uint *)(iVar10 + 0x48);
            iStack_34 = *(int *)(iVar10 + 0x4c);
            iVar3 = *(uint *)(iVar10 + 0x10) + uVar14;
            uVar9 = iVar3 - 1;
            lVar17 = FUN_0002feb8(uVar9 - local_38,
                                  ((*(int *)(iVar10 + 0x14) +
                                    *(int *)(iVar10 + 0x1c) +
                                    (uint)CARRY4(*(uint *)(iVar10 + 0x10),uVar14) + -1 +
                                   (uint)(iVar3 != 0)) - iStack_34) - (uint)(uVar9 < local_38),
                                  uVar14,*(int *)(iVar10 + 0x1c));
          }
          else {
            local_38 = *(uint *)(iVar10 + 0x48);
            iStack_34 = *(int *)(iVar10 + 0x4c);
            uVar14 = *(uint *)(iVar10 + 0x18);
            uVar9 = (local_38 - 1) - *(uint *)(iVar10 + 0x10);
            lVar17 = FUN_0002feb8(uVar9 - uVar14,
                                  ((((iStack_34 + -1 + (uint)(local_38 != 0)) -
                                    *(int *)(iVar10 + 0x14)) -
                                   (uint)(local_38 - 1 < *(uint *)(iVar10 + 0x10))) -
                                  *(int *)(iVar10 + 0x1c)) - (uint)(uVar9 < uVar14),-uVar14,
                                  -*(int *)(iVar10 + 0x1c) - (uint)(uVar14 != 0));
          }
          uStack_2c = (uint)((ulonglong)lVar17 >> 0x20);
          local_30 = (uint)lVar17;
          uVar18 = FUN_0002feb8(local_30,uStack_2c,uVar12,0);
          uVar9 = *(uint *)(iVar8 + 0x14);
          bVar15 = extraout_r3 == 0;
          if (extraout_r3 == 0) {
            bVar15 = extraout_r2 <= uVar9;
          }
          uVar12 = extraout_r2;
          iVar3 = extraout_r3;
          if (!bVar15) {
            uVar12 = 0;
            uVar18 = uVar18 + 1;
            iVar3 = 0;
          }
          lVar16 = (uVar18 & 0xffffffff) * (ulonglong)uVar9;
          uVar14 = (uint)lVar16;
          uVar4 = uVar14 + uVar12;
          uVar9 = uVar9 * (int)(uVar18 >> 0x20) + (int)((ulonglong)lVar16 >> 0x20) +
                  iVar3 + (uint)CARRY4(uVar14,uVar12);
          lVar16 = uVar18 + CONCAT44(uVar9,uVar4);
          uVar12 = (uint)((ulonglong)lVar16 >> 0x20);
          bVar15 = uVar12 <= uVar9;
          if (uVar9 == uVar12) {
            bVar15 = (uint)lVar16 <= uVar4;
          }
          if (bVar15) {
            *(undefined4 *)(iVar8 + 0x2c) = 1;
            return 1;
          }
          uVar12 = *(uint *)(iVar10 + 0x18);
          lVar2 = *(longlong *)(iVar10 + 0x18);
          lVar1 = (ulonglong)uVar12 * (ulonglong)uVar4 +
                  CONCAT44(*(int *)(iVar10 + 0x1c) * uVar4 + uVar12 * uVar9,local_38);
          *param_1 = (int)lVar1;
          param_1[1] = iStack_34 + (int)((ulonglong)lVar1 >> 0x20);
          if (lVar17 == uVar18 + CONCAT44(uVar9,uVar4)) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = 1;
          }
          *param_2 = lVar16 * lVar2 + CONCAT44(iStack_34,local_38);
          *(undefined4 *)(iVar8 + 0x2c) = uVar7;
          return 0;
        }
      }
      else {
        if (*(int *)(iVar10 + 4) == 0) {
          local_38 = *(uint *)(iVar10 + 0x48);
          iStack_34 = *(int *)(iVar10 + 0x4c);
          uVar13 = *(uint *)(iVar10 + 0x18);
          iVar3 = *(uint *)(iVar10 + 0x10) + uVar13;
          uVar4 = iVar3 - 1;
          lVar16 = FUN_0002feb8(uVar4 - local_38,
                                ((*(int *)(iVar10 + 0x14) +
                                  *(int *)(iVar10 + 0x1c) +
                                  (uint)CARRY4(*(uint *)(iVar10 + 0x10),uVar13) + -1 +
                                 (uint)(iVar3 != 0)) - iStack_34) - (uint)(uVar4 < local_38),uVar13,
                                *(int *)(iVar10 + 0x1c));
        }
        else {
          local_38 = *(uint *)(iVar10 + 0x48);
          iStack_34 = *(int *)(iVar10 + 0x4c);
          uVar13 = *(uint *)(iVar10 + 0x18);
          uVar4 = (local_38 - 1) - *(uint *)(iVar10 + 0x10);
          lVar16 = FUN_0002feb8(uVar4 - uVar13,
                                ((((iStack_34 + -1 + (uint)(local_38 != 0)) -
                                  *(int *)(iVar10 + 0x14)) -
                                 (uint)(local_38 - 1 < *(uint *)(iVar10 + 0x10))) -
                                *(int *)(iVar10 + 0x1c)) - (uint)(uVar4 < uVar13),-uVar13,
                                -*(int *)(iVar10 + 0x1c) - (uint)(uVar13 != 0));
        }
        uVar13 = (uint)((ulonglong)lVar16 >> 0x20);
        uVar4 = (uint)lVar16;
        uVar18 = (ulonglong)uVar12 * (ulonglong)uVar9 + (ulonglong)*(uint *)(iVar8 + 0x14);
        lVar1 = uVar18 * lVar17;
        uVar12 = (uint)((ulonglong)lVar1 >> 0x20);
        bVar15 = uVar13 <= uVar12;
        if (uVar12 == uVar13) {
          bVar15 = uVar4 <= (uint)lVar1;
        }
        if (!bVar15) {
          uVar5 = *(uint *)(iVar10 + 0x18);
          lVar17 = lVar1 + lVar17;
          lVar2 = *(longlong *)(iVar10 + 0x18);
          lVar1 = (ulonglong)uVar5 * ((uVar18 & 0xffffffff) * (ulonglong)uVar14 & 0xffffffff) +
                  CONCAT44(*(int *)(iVar10 + 0x1c) * (uint)lVar1 + uVar5 * uVar12,local_38);
          *param_1 = (int)lVar1;
          param_1[1] = iStack_34 + (int)((ulonglong)lVar1 >> 0x20);
          local_30 = (uint)lVar17;
          uStack_2c = (uint)((ulonglong)lVar17 >> 0x20);
          bVar15 = uVar13 <= uStack_2c;
          if (uStack_2c == uVar13) {
            bVar15 = uVar4 <= local_30;
          }
          if (!bVar15) {
            lVar16 = lVar17;
          }
          *param_2 = lVar16 * lVar2 + CONCAT44(iStack_34,local_38);
          bVar15 = uVar13 <= uStack_2c;
          if (uStack_2c == uVar13) {
            bVar15 = uVar4 <= local_30;
          }
          if (bVar15) {
            *(undefined4 *)(iVar8 + 0x2c) = 0xffffffff;
            return 0;
          }
          *(uint *)(iVar8 + 0x2c) = uVar9 + 1;
          return 0;
        }
      }
      return 1;
    }
  }
  uVar7 = *(undefined4 *)(iVar10 + 0x4c);
  *param_1 = *(undefined4 *)(iVar10 + 0x48);
  param_1[1] = uVar7;
  iVar3 = *(int *)(iVar10 + 0x10);
  iVar6 = *(int *)(iVar10 + 0x14);
  *(int *)param_2 = iVar3;
  *(int *)((int)param_2 + 4) = iVar6;
  iVar11 = *(int *)(iVar10 + 0x48);
  iVar10 = *(int *)(iVar10 + 0x4c);
  *(undefined4 *)(iVar8 + 0x2c) = 0xffffffff;
  return (uint)(iVar10 == iVar6 && iVar11 == iVar3);
}
