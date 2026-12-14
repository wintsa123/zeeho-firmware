// 功能：内部函数：中止执行流程或报告断言失败；调用 av_frame_free、av_rescale_q、VectorShiftRight、SBORROW4、CARRY4，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00043fe0，根据条件分支处理。
// 名称：FUN_00043da8
// 地址：0x43da8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00043da8(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 local_68;
  undefined8 local_60;
  uint local_58;
  int iStack_54;
  uint local_50;
  int iStack_4c;
  int local_34 [4];

  iVar12 = *(int *)(param_1 + 8);
  iVar11 = *(int *)(iVar12 + 0x2c);
  local_34[0] = param_2;
  if (*(int *)(iVar11 + 0x90) != 0) {
    av_frame_free(local_34);
    return 0;
  }
  if (*(int *)(param_2 + 0x8c) == -0x80000000 && *(int *)(param_2 + 0x88) == 0) {
    lVar20 = *(longlong *)(iVar11 + 0x88);
  }
  else {
    local_34[2] = *(undefined4 *)(param_1 + 0x30);
    local_34[1] = 1;
    lVar20 = av_rescale_q(*(int *)(param_2 + 0x88),*(int *)(param_2 + 0x8c),
                          *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),1,
                          local_34[2]);
  }
  iVar14 = (int)((ulonglong)lVar20 >> 0x20);
  uVar13 = (uint)lVar20;
  iVar15 = *(int *)(param_2 + 0x4c);
  uVar8 = *(uint *)(iVar11 + 0x58);
  iVar9 = *(int *)(iVar11 + 0x5c);
  local_68 = VectorShiftRight(CONCAT44(iVar15,iVar15),0x20);
  iVar6 = (int)((ulonglong)local_68 >> 0x20);
  uVar18 = (uint)local_68;
  lVar21 = lVar20 + local_68;
  uVar2 = (uint)lVar21;
  iVar7 = (int)((ulonglong)lVar21 >> 0x20);
  *(longlong *)(iVar11 + 0x88) = lVar21;
  if (iVar9 < 0) {
    uVar8 = *(uint *)(iVar11 + 0x48);
    iVar9 = *(int *)(iVar11 + 0x4c);
    if (iVar9 != -0x80000000 || uVar8 != 0) {
      local_50 = *(uint *)(iVar11 + 0x70);
      iStack_4c = *(int *)(iVar11 + 0x74);
      lVar19 = local_68 + *(longlong *)(iVar11 + 0x70);
      goto LAB_00043fe0;
    }
    local_50 = *(uint *)(iVar11 + 0x70);
    iStack_4c = *(int *)(iVar11 + 0x74);
    local_60 = 0;
    lVar21 = local_68 + *(longlong *)(iVar11 + 0x70);
  }
  else {
    puVar1 = (uint *)(iVar11 + 0x70);
    local_50 = *puVar1;
    iStack_4c = *(int *)(iVar11 + 0x74);
    iVar10 = (int)((ulonglong)(local_68 + *(longlong *)puVar1) >> 0x20);
    lVar19 = local_68 + *(longlong *)puVar1;
    bVar16 = uVar8 < (uint)(local_68 + *(longlong *)puVar1);
    if ((int)((iVar9 - iVar10) - (uint)bVar16) < 0 ==
        (SBORROW4(iVar9,iVar10) != SBORROW4(iVar9 - iVar10,(uint)bVar16))) {
      uVar8 = *(uint *)(iVar11 + 0x48);
      iVar9 = *(int *)(iVar11 + 0x4c);
      if (iVar9 == -0x80000000 && uVar8 == 0) goto LAB_00044000;
LAB_00043fe0:
      if (lVar20 == -0x8000000000000000 ||
          (int)((iVar9 - iVar7) - (uint)(uVar8 < uVar2)) < 0 ==
          (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)(uVar8 < uVar2))))
      goto LAB_00044000;
      local_60 = local_68;
      lVar21 = lVar19;
    }
    else {
      uVar3 = uVar8 - local_50;
      iVar10 = (iVar9 - iStack_4c) - (uint)(uVar8 < local_50);
      local_60 = CONCAT44(iVar10,uVar3);
      uVar8 = *(uint *)(iVar11 + 0x48);
      iVar9 = *(int *)(iVar11 + 0x4c);
      if ((int)((iVar6 - iVar10) - (uint)(uVar18 < uVar3)) < 0 !=
          (SBORROW4(iVar6,iVar10) != SBORROW4(iVar6 - iVar10,(uint)(uVar18 < uVar3)))) {
        local_60 = local_68;
      }
      lVar21 = local_68 + *(longlong *)puVar1;
      if ((iVar9 == -0x80000000 && uVar8 == 0) ||
         (lVar21 = lVar19,
         (int)((iVar9 - iVar7) - (uint)(uVar8 < uVar2)) < 0 ==
         (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)(uVar8 < uVar2))) ||
         lVar20 == -0x8000000000000000)) goto LAB_00043eac;
    }
    uVar2 = uVar8 - uVar13;
    iVar7 = (iVar9 - iVar14) - (uint)(uVar8 < uVar13);
    if ((int)((iVar7 - local_60._4_4_) - (uint)(uVar2 < (uint)local_60)) < 0 !=
        (SBORROW4(iVar7,local_60._4_4_) !=
        SBORROW4(iVar7 - local_60._4_4_,(uint)(uVar2 < (uint)local_60)))) {
      local_60 = CONCAT44(iVar7,uVar2);
    }
  }
LAB_00043eac:
  if (*(int *)(iVar11 + 0x7c) == -0x80000000 && *(int *)(iVar11 + 0x78) == 0) {
    *(longlong *)(iVar11 + 0x78) = lVar20 + local_60;
  }
  uVar2 = *(uint *)(iVar11 + 0x60);
  iVar7 = *(int *)(iVar11 + 100);
  if (iVar7 == 0x7fffffff && uVar2 == 0xffffffff) {
    uVar2 = *(uint *)(iVar11 + 0x50);
    iVar7 = *(int *)(iVar11 + 0x54);
    if (iVar7 != -0x80000000 || uVar2 != 0) {
      uVar8 = 0;
      iVar9 = 0;
      bVar16 = true;
      goto LAB_00043ef8;
    }
    uVar2 = *(uint *)(iVar11 + 0x80);
    iVar7 = *(int *)(iVar11 + 0x84);
    if (uVar2 == 0 && iVar7 == 0) goto LAB_00043f48;
    lVar19 = *(longlong *)(iVar11 + 0x78);
    iVar9 = (int)((ulonglong)(lVar20 - lVar19) >> 0x20);
    bVar16 = (uint)(lVar20 - lVar19) < uVar2;
    if ((int)((iVar9 - iVar7) - (uint)bVar16) < 0 !=
        (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)bVar16))) {
      uVar8 = 0;
      iVar9 = 0;
      goto LAB_0004414e;
    }
LAB_00044180:
    *(undefined4 *)(param_1 + 0x90) = 1;
    *(undefined4 *)(iVar11 + 0x90) = 1;
    lVar19 = lVar21;
LAB_00044000:
    *(longlong *)(iVar11 + 0x70) = lVar19;
    av_frame_free(local_34);
    return 0;
  }
  if ((int)((iStack_4c - iVar7) - (uint)(local_50 < uVar2)) < 0 ==
      (SBORROW4(iStack_4c,iVar7) != SBORROW4(iStack_4c - iVar7,(uint)(local_50 < uVar2)))) {
    uVar2 = *(uint *)(iVar11 + 0x50);
    iVar7 = *(int *)(iVar11 + 0x54);
    uVar8 = 0;
    iVar9 = 0;
    bVar16 = true;
  }
  else {
    bVar16 = false;
    uVar8 = uVar2 - local_50;
    iVar9 = (iVar7 - iStack_4c) - (uint)(uVar2 < local_50);
    uVar2 = *(uint *)(iVar11 + 0x50);
    iVar7 = *(int *)(iVar11 + 0x54);
  }
LAB_00043ef8:
  if (lVar20 == -0x8000000000000000 ||
      ((int)((iVar14 - iVar7) - (uint)(uVar13 < uVar2)) < 0 ==
       (SBORROW4(iVar14,iVar7) != SBORROW4(iVar14 - iVar7,(uint)(uVar13 < uVar2))) ||
      iVar7 == -0x80000000 && uVar2 == 0)) {
    uVar2 = *(uint *)(iVar11 + 0x80);
    iVar7 = *(int *)(iVar11 + 0x84);
    if (uVar2 != 0 || iVar7 != 0) {
      lVar19 = *(longlong *)(iVar11 + 0x78);
      iVar10 = (int)((ulonglong)(lVar20 - lVar19) >> 0x20);
      bVar17 = (uint)(lVar20 - lVar19) < uVar2;
      if ((int)((iVar10 - iVar7) - (uint)bVar17) < 0 !=
          (SBORROW4(iVar10,iVar7) != SBORROW4(iVar10 - iVar7,(uint)bVar17))) {
LAB_0004414e:
        uVar5 = (uint)lVar19 + uVar2;
        uVar3 = uVar5 - uVar13;
        iVar7 = (((int)((ulonglong)lVar19 >> 0x20) + iVar7 + (uint)CARRY4((uint)lVar19,uVar2)) -
                iVar14) - (uint)(uVar5 < uVar13);
        if ((int)((iVar7 - iVar9) - (uint)(uVar3 < uVar8)) < 0 !=
            (SBORROW4(iVar7,iVar9) != SBORROW4(iVar7 - iVar9,(uint)(uVar3 < uVar8)))) {
          uVar3 = uVar8;
          iVar7 = iVar9;
        }
        if ((int)((iVar7 - iVar6) - (uint)(uVar3 < uVar18)) < 0 !=
            (SBORROW4(iVar7,iVar6) != SBORROW4(iVar7 - iVar6,(uint)(uVar3 < uVar18)))) {
          local_68 = CONCAT44(iVar7,uVar3);
        }
        goto LAB_00043f48;
      }
    }
    if (bVar16) goto LAB_00044180;
  }
  else {
    uVar3 = uVar2 - uVar13;
    iVar7 = (iVar7 - iVar14) - (uint)(uVar2 < uVar13);
    if ((int)((iVar9 - iVar7) - (uint)(uVar8 < uVar3)) < 0 !=
        (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)(uVar8 < uVar3)))) {
      iVar9 = iVar7;
      uVar8 = uVar3;
    }
    uVar2 = *(uint *)(iVar11 + 0x80);
    iVar7 = *(int *)(iVar11 + 0x84);
    if (uVar2 != 0 || iVar7 != 0) {
      lVar19 = *(longlong *)(iVar11 + 0x78);
      iVar10 = (int)((ulonglong)(lVar20 - lVar19) >> 0x20);
      bVar16 = (uint)(lVar20 - lVar19) < uVar2;
      if ((int)((iVar10 - iVar7) - (uint)bVar16) < 0 !=
          (SBORROW4(iVar10,iVar7) != SBORROW4(iVar10 - iVar7,(uint)bVar16))) goto LAB_0004414e;
    }
  }
  if ((int)((iVar9 - iVar6) - (uint)(uVar8 < uVar18)) < 0 !=
      (SBORROW4(iVar9,iVar6) != SBORROW4(iVar9 - iVar6,(uint)(uVar8 < uVar18)))) {
    local_68 = CONCAT44(iVar9,uVar8);
  }
LAB_00043f48:
  *(longlong *)(iVar11 + 0x70) = lVar21;
  lVar20 = local_60;
  if (local_60 < 0) {
    lVar20 = 0;
  }
  iStack_54 = (int)((ulonglong)lVar20 >> 0x20);
  local_58 = (uint)lVar20;
  if (((int)((iStack_54 - local_68._4_4_) - (uint)(local_58 < (uint)local_68)) < 0 ==
       (SBORROW4(iStack_54,local_68._4_4_) !=
       SBORROW4(iStack_54 - local_68._4_4_,(uint)(local_58 < (uint)local_68)))) &&
     (iVar15 != 0 || lVar20 != local_68)) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",
           "start_sample < end_sample || (start_sample == end_sample && !frame->nb_samples)",
           "libavfilter/trim.c",0x143);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_60._4_4_ < (int)(uint)((uint)local_60 == 0)) {
    *(uint *)(param_2 + 0x4c) = (uint)local_68;
  }
  else {
    param_2 = FUN_00034720(**(undefined4 **)(iVar12 + 0x20),(uint)local_68 - local_58);
    if (param_2 == 0) {
      av_frame_free(local_34);
      return 0xfffffff4;
    }
    av_frame_copy_props(param_2,local_34[0]);
    av_samples_copy(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(local_34[0] + 0x40),0,local_58,
                    *(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(param_1 + 0x94),
                    *(undefined4 *)(local_34[0] + 0x50));
    lVar20 = *(longlong *)(param_2 + 0x88);
    if (*(int *)(param_2 + 0x8c) != -0x80000000 || *(int *)(param_2 + 0x88) != 0) {
      local_34[2] = *(undefined4 *)(param_2 + 0x158);
      local_34[1] = 1;
      lVar21 = av_rescale_q(local_58,iStack_54,1,local_34[2],*(undefined4 *)(param_1 + 0x38),
                            *(undefined4 *)(param_1 + 0x3c));
      *(longlong *)(param_2 + 0x88) = lVar21 + lVar20;
    }
    av_frame_free(local_34);
    local_34[0] = param_2;
  }
  uVar4 = FUN_000399b0(**(undefined4 **)(iVar12 + 0x20),param_2);
  return uVar4;
}
