// 功能：内部函数：中止执行流程或报告断言失败；调用 av_stereo3d_create_side_data、av_frame_new_side_data、VectorSignedFixedToFloat、av_display_rotation_set、av_display_matrix_flip，使用字符串 "Invalid POC %d<%d "，并访问全局量 DAT_0002afc0，按多分支选择处理路径。
// 名称：FUN_0010fe2c
// 地址：0x10fe2c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0010fe2c(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  undefined4 extraout_s1;
  undefined8 uVar18;

  iVar14 = *(int *)(param_1 + 0x60c);
  iVar10 = *(int *)(param_1 + 0x89120);
  *(undefined4 *)(iVar14 + 0x58) = *(undefined4 *)(param_1 + 0x894e8);
  if (iVar10 != 0) {
    return;
  }
  iVar10 = *(int *)(iVar14 + 0x624);
  if (iVar10 == 0x7fffffff) {
    return;
  }
  iVar8 = *(int *)(iVar14 + 0x628);
  if (iVar8 == 0x7fffffff) {
    return;
  }
  *(undefined4 *)(iVar14 + 0x128) = 0;
  iVar4 = *(int *)(param_1 + 0x1874);
  *(undefined4 *)(iVar14 + 0x124) = 0;
  if (iVar4 == 0) {
    if (*(int *)(&DAT_0002afc0 + param_1) != 0) {
      *(undefined4 *)(iVar14 + 0x128) = 1;
      *(undefined4 *)(&DAT_000894fc + param_1) = 1;
      goto joined_r0x001100bc;
    }
    iVar4 = *(int *)(&DAT_0002afcc + param_1);
    uVar12 = (uint)(iVar4 != 3);
    *(uint *)(iVar14 + 0x128) = uVar12;
    *(uint *)(&DAT_000894fc + param_1) = uVar12;
    if (iVar10 != iVar8) goto LAB_0010fea0;
    if (iVar4 != 3) goto LAB_001100c0;
    *(undefined4 *)(iVar14 + 300) = 0;
    goto LAB_0010feac;
  }
  uVar12 = *(uint *)(&DAT_000894f8 + param_1);
  switch(uVar12) {
  case 1:
  case 2:
switchD_00110084_caseD_1:
    uVar7 = 1;
    *(undefined4 *)(iVar14 + 0x128) = 1;
    break;
  case 3:
  case 4:
    if ((*(int *)(&DAT_0002afc0 + param_1) != 0) || (*(int *)(&DAT_0002afcc + param_1) != 3))
    goto switchD_00110084_caseD_1;
    uVar7 = *(uint *)(&DAT_000894fc + param_1);
    *(uint *)(iVar14 + 0x128) = uVar7;
    break;
  case 5:
  case 6:
    uVar7 = 0;
    *(undefined4 *)(iVar14 + 0x124) = 1;
    break;
  case 7:
    *(undefined4 *)(iVar14 + 0x124) = 2;
    goto LAB_0011028e;
  case 8:
    *(undefined4 *)(iVar14 + 0x124) = 4;
LAB_0011028e:
    uVar7 = 0;
    goto LAB_00110246;
  default:
    uVar7 = 0;
  }
  if (uVar12 < 5 && (*(uint *)(&DAT_00089520 + param_1) & 3) != 0) {
    uVar7 = (*(uint *)(&DAT_00089520 + param_1) & 3) >> 1;
    *(uint *)(iVar14 + 0x128) = uVar7;
  }
LAB_00110246:
  *(uint *)(&DAT_000894fc + param_1) = uVar7;
joined_r0x001100bc:
  if (iVar10 == iVar8) {
LAB_001100c0:
    *(uint *)(iVar14 + 300) = (uint)((*(int *)(&DAT_000894f8 + param_1) - 3U & 0xfffffffd) == 0);
  }
  else {
LAB_0010fea0:
    *(uint *)(iVar14 + 300) = (uint)(iVar10 < iVar8);
  }
LAB_0010feac:
  if ((((*(int *)(&DAT_00089500 + param_1) != 0) && (*(uint *)(&DAT_00089504 + param_1) < 7)) &&
      (*(int *)(&DAT_00089508 + param_1) - 1U < 2)) &&
     (puVar5 = (undefined4 *)av_stereo3d_create_side_data(iVar14), puVar5 != (undefined4 *)0x0)) {
    switch(*(undefined4 *)(&DAT_00089504 + param_1)) {
    case 0:
      *puVar5 = 4;
      break;
    case 1:
      *puVar5 = 7;
      break;
    case 2:
      *puVar5 = 6;
      break;
    case 3:
      if (*(int *)(&DAT_0008950c + param_1) == 0) {
        *puVar5 = 1;
      }
      else {
        *puVar5 = 5;
      }
      break;
    case 4:
      *puVar5 = 2;
      break;
    case 5:
      *puVar5 = 3;
      break;
    case 6:
      *puVar5 = 0;
    }
    if (*(int *)(&DAT_00089508 + param_1) == 2) {
      puVar5[1] = 1;
    }
  }
  if ((*(int *)(&DAT_00089510 + param_1) != 0) &&
     ((((iVar10 = *(int *)(&DAT_00089514 + param_1), iVar10 != 0 ||
        (*(int *)(&DAT_00089518 + param_1) != 0)) || (*(int *)(&DAT_0008951c + param_1) != 0)) &&
      (iVar8 = av_frame_new_side_data(iVar14,6,0x24), iVar8 != 0)))) {
    uVar18 = VectorSignedFixedToFloat(CONCAT44(extraout_s1,iVar10 * 0x168),0x20,0x10);
    av_display_rotation_set((int)uVar18,*(undefined4 *)(iVar8 + 4));
    av_display_matrix_flip
              (*(undefined4 *)(iVar8 + 4),*(undefined4 *)(&DAT_00089518 + param_1),
               *(undefined4 *)(&DAT_0008951c + param_1));
  }
  iVar10 = *(int *)(param_1 + 4);
  iVar8 = *(int *)(param_1 + 0x1680);
  *(undefined4 *)(iVar14 + 0x634) = *(undefined4 *)(param_1 + 0x89448);
  *(undefined4 *)(param_1 + 0x89448) = 0;
  if (iVar8 == 0) {
    if (0 < *(int *)(iVar10 + 0x2a8)) {
      *(undefined4 *)(iVar10 + 0xb0) = 0xf;
      *(undefined4 *)(param_1 + 0xec0) = 0;
    }
  }
  else if (*(int *)(iVar10 + 0xb0) < *(int *)(param_1 + 0x1684)) {
    *(int *)(iVar10 + 0xb0) = *(int *)(param_1 + 0x1684);
    *(undefined4 *)(param_1 + 0xec0) = 0;
  }
  iVar4 = *(int *)(iVar14 + 0x62c);
  if (iVar4 < *(int *)(param_1 + 0x890e0)) {
LAB_00110100:
    av_log(iVar10,0x28,"Invalid POC %d<%d\n",iVar4,*(undefined4 *)(param_1 + 0x890e0));
    *(undefined4 *)(param_1 + 0x890e4) = 0x80000000;
    *(undefined4 *)(param_1 + 0x890e8) = 0x80000000;
    *(undefined4 *)(param_1 + 0x890ec) = 0x80000000;
    *(undefined4 *)(param_1 + 0x890f0) = 0x80000000;
    *(undefined4 *)(FUN_000890f4 + param_1) = 0x80000000;
    *(undefined4 *)(FUN_000890f4 + param_1 + 4) = 0x80000000;
    *(undefined4 *)(param_1 + 0x890fc) = 0x80000000;
    *(undefined4 *)(param_1 + 0x89100) = 0x80000000;
    *(undefined4 *)(param_1 + 0x89104) = 0x80000000;
    *(undefined4 *)(param_1 + 0x89108) = 0x80000000;
    *(undefined4 *)(param_1 + 0x8910c) = 0x80000000;
    *(undefined4 *)(param_1 + 0x89110) = 0x80000000;
    *(undefined4 *)(param_1 + 0x89114) = 0x80000000;
    *(undefined4 *)(param_1 + 0x89118) = 0x80000000;
    *(undefined4 *)(param_1 + 0x8911c) = 0x80000000;
    *(undefined4 *)(param_1 + 0x890e0) = *(undefined4 *)(iVar14 + 0x62c);
    *(undefined4 *)(iVar14 + 0x634) = 1;
  }
  else {
    if (iVar4 < *(int *)(param_1 + 0x890e4)) {
      iVar9 = 1;
LAB_001100d8:
      iVar6 = *(int *)(iVar14 + 0x58);
      iVar13 = 0x10 - iVar9;
      *(int *)(param_1 + (iVar9 + 0x22437) * 4) = iVar4;
      iVar9 = iVar13;
      if (iVar6 != 3) {
LAB_00110032:
        if ((*(int *)(param_1 + 0x89118) == -0x80000000) ||
           (iVar9 = iVar13, *(int *)(param_1 + 0x8911c) - *(int *)(param_1 + 0x89118) < 3))
        goto LAB_00110046;
      }
      iVar13 = iVar9;
      if (iVar9 < 1) {
        iVar13 = 1;
      }
      if (iVar9 == 0x10) goto LAB_00110100;
    }
    else {
      *(int *)(param_1 + 0x890e0) = *(int *)(param_1 + 0x890e4);
      if (iVar4 < *(int *)(param_1 + 0x890e8)) {
        iVar9 = 2;
        goto LAB_001100d8;
      }
      *(int *)(param_1 + 0x890e4) = *(int *)(param_1 + 0x890e8);
      if (iVar4 < *(int *)(param_1 + 0x890ec)) {
        iVar9 = 3;
        goto LAB_001100d8;
      }
      *(int *)(param_1 + 0x890e8) = *(int *)(param_1 + 0x890ec);
      if (iVar4 < *(int *)(param_1 + 0x890f0)) {
        iVar9 = 4;
        goto LAB_001100d8;
      }
      iVar9 = *(int *)(FUN_000890f4 + param_1);
      *(int *)(param_1 + 0x890ec) = *(int *)(param_1 + 0x890f0);
      if (iVar4 < iVar9) {
        iVar9 = 5;
        goto LAB_001100d8;
      }
      iVar13 = *(int *)(FUN_000890f4 + param_1 + 4);
      *(int *)(param_1 + 0x890f0) = iVar9;
      if (iVar4 < iVar13) {
        iVar9 = 6;
        goto LAB_001100d8;
      }
      iVar9 = *(int *)(param_1 + 0x890fc);
      *(int *)(FUN_000890f4 + param_1) = iVar13;
      if (iVar4 < iVar9) {
        iVar9 = 7;
        goto LAB_001100d8;
      }
      iVar13 = *(int *)(param_1 + 0x89100);
      *(int *)(FUN_000890f4 + param_1 + 4) = iVar9;
      if (iVar4 < iVar13) {
        iVar9 = 8;
        goto LAB_001100d8;
      }
      *(int *)(param_1 + 0x890fc) = iVar13;
      if (iVar4 < *(int *)(param_1 + 0x89104)) {
        iVar9 = 9;
        goto LAB_001100d8;
      }
      *(int *)(param_1 + 0x89100) = *(int *)(param_1 + 0x89104);
      iVar9 = *(int *)(param_1 + 0x89108);
      if (iVar4 < iVar9) {
        iVar9 = 10;
        goto LAB_001100d8;
      }
      *(int *)(param_1 + 0x89104) = iVar9;
      if (iVar4 < *(int *)(param_1 + 0x8910c)) {
        iVar9 = 0xb;
        goto LAB_001100d8;
      }
      *(int *)(param_1 + 0x89108) = *(int *)(param_1 + 0x8910c);
      if (iVar4 < *(int *)(param_1 + 0x89110)) {
        iVar9 = 0xc;
        goto LAB_001100d8;
      }
      *(int *)(param_1 + 0x8910c) = *(int *)(param_1 + 0x89110);
      if (iVar4 < *(int *)(param_1 + 0x89114)) {
        iVar9 = 0xd;
        goto LAB_001100d8;
      }
      *(int *)(param_1 + 0x89110) = *(int *)(param_1 + 0x89114);
      if (iVar4 < *(int *)(param_1 + 0x89118)) {
        iVar9 = 0xe;
        goto LAB_001100d8;
      }
      *(int *)(param_1 + 0x89114) = *(int *)(param_1 + 0x89118);
      if (iVar4 < *(int *)(param_1 + 0x8911c)) {
        iVar9 = 0xf;
        goto LAB_001100d8;
      }
      *(int *)(param_1 + 0x89118) = *(int *)(param_1 + 0x8911c);
      iVar9 = *(int *)(iVar14 + 0x58);
      *(int *)(param_1 + 0x8911c) = iVar4;
      if (iVar9 != 3) {
        iVar13 = 0;
        goto LAB_00110032;
      }
      iVar13 = 1;
    }
LAB_00110046:
    if (iVar8 == 0 && *(int *)(iVar10 + 0xb0) < iVar13) {
      av_log(iVar10,0x28,"Increasing reorder buffer to %d\n",iVar13);
      *(int *)(*(int *)(param_1 + 4) + 0xb0) = iVar13;
      *(undefined4 *)(param_1 + 0xec0) = 0;
    }
  }
  if (*(int *)(param_1 + 0x89098) == 0) {
    iVar8 = 1;
    iVar10 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x8909c) == 0) {
      iVar10 = 1;
    }
    else if (*(int *)(param_1 + 0x890a0) == 0) {
      iVar10 = 2;
    }
    else if (*(int *)(param_1 + 0x890a4) == 0) {
      iVar10 = 3;
    }
    else if (*(int *)(param_1 + 0x890a8) == 0) {
      iVar10 = 4;
    }
    else if (*(int *)(param_1 + 0x890ac) == 0) {
      iVar10 = 5;
    }
    else if (*(int *)(param_1 + 0x890b0) == 0) {
      iVar10 = 6;
    }
    else if (*(int *)(param_1 + 0x890b4) == 0) {
      iVar10 = 7;
    }
    else if (*(int *)(param_1 + 0x890b8) == 0) {
      iVar10 = 8;
    }
    else if (*(int *)(param_1 + 0x890bc) == 0) {
      iVar10 = 9;
    }
    else if (*(int *)(param_1 + 0x890c0) == 0) {
      iVar10 = 10;
    }
    else if (*(int *)(param_1 + 0x890c4) == 0) {
      iVar10 = 0xb;
    }
    else if (*(int *)(param_1 + 0x890c8) == 0) {
      iVar10 = 0xc;
    }
    else if (*(int *)(param_1 + 0x890cc) == 0) {
      iVar10 = 0xd;
    }
    else if (*(int *)(param_1 + 0x890d0) == 0) {
      iVar10 = 0xe;
    }
    else if (*(int *)(param_1 + 0x890d4) == 0) {
      iVar10 = 0xf;
    }
    else {
      if (*(int *)(param_1 + 0x890d8) != 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","pics <= 16","libavcodec/h264.c",0x3a5);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar10 = 0x10;
    }
    iVar8 = iVar10 + 1;
  }
  iVar4 = *(int *)(iVar14 + 0x85c);
  *(int *)(param_1 + (iVar10 + 0x22426) * 4) = iVar14;
  if (iVar4 == 0) {
    *(undefined4 *)(iVar14 + 0x85c) = 4;
  }
  iVar14 = *(int *)(param_1 + 0x8909c);
  piVar15 = (int *)(param_1 + 0x8909c);
  iVar4 = *(int *)(param_1 + 0x89098);
  iVar10 = iVar4;
  if (iVar14 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    iVar13 = 1;
    do {
      if ((*(int *)(iVar14 + 0x54) != 0) || (*(int *)(iVar14 + 0x634) != 0)) break;
      piVar2 = (int *)(iVar14 + 0x62c);
      piVar3 = (int *)(iVar10 + 0x62c);
      if (*piVar2 < *piVar3) {
        iVar10 = iVar14;
      }
      piVar15 = piVar15 + 1;
      iVar14 = *piVar15;
      if (*piVar2 < *piVar3) {
        iVar9 = iVar13;
      }
      iVar13 = iVar13 + 1;
    } while (iVar14 != 0);
  }
  iVar14 = *(int *)(param_1 + 4);
  iVar13 = *(int *)(iVar14 + 0xb0);
  if (iVar13 == 0) {
    if ((*(int *)(iVar4 + 0x54) == 0) && (*(int *)(iVar4 + 0x634) == 0)) {
      iVar6 = *(int *)(param_1 + 0x89128);
    }
    else {
      iVar6 = -0x80000000;
      *(undefined4 *)(param_1 + 0x89128) = 0x80000000;
    }
    iVar16 = *(int *)(iVar10 + 0x62c);
    bVar1 = true;
LAB_0011031e:
    *(uint *)(iVar10 + 0x85c) = *(uint *)(iVar10 + 0x85c) & 0xfffffffb;
    iVar8 = *(int *)(param_1 + (iVar9 + 0x22426) * 4);
    piVar15 = (int *)(param_1 + (iVar9 + 0x22426) * 4);
    while (iVar8 != 0) {
      iVar8 = piVar15[1];
      *piVar15 = iVar8;
      piVar15 = piVar15 + 1;
    }
    if (iVar16 < iVar6) {
      puVar11 = &DAT_00441544;
      goto LAB_0011034c;
    }
    if (!bVar1) goto LAB_001103a8;
    *(int *)(param_1 + 0x89120) = iVar10;
    if (((iVar9 == 0) && (iVar14 = *(int *)(param_1 + 0x89098), iVar14 != 0)) &&
       ((*(int *)(iVar14 + 0x54) != 0 || (*(int *)(iVar14 + 0x634) != 0)))) {
      *(undefined4 *)(param_1 + 0x89128) = 0x80000000;
    }
    else {
      *(int *)(param_1 + 0x89128) = iVar16;
    }
  }
  else {
    iVar16 = *(int *)(iVar10 + 0x62c);
    iVar6 = *(int *)(param_1 + 0x89128);
    bVar1 = iVar13 < iVar8;
    bVar17 = SBORROW4(iVar13,iVar8);
    iVar4 = iVar13 - iVar8;
    if (iVar8 <= iVar13) {
      bVar17 = SBORROW4(iVar16,iVar6);
      iVar4 = iVar16 - iVar6;
    }
    if (iVar4 < 0 != bVar17) goto LAB_0011031e;
LAB_001103a8:
    puVar11 = &DAT_0040159c;
LAB_0011034c:
    av_log(iVar14,0x30,"no picture %s\n",puVar11);
    iVar10 = *(int *)(param_1 + 0x89120);
    if (iVar10 == 0) goto LAB_00110370;
  }
  uVar12 = *(uint *)(iVar10 + 0x860);
  if (uVar12 == 0) {
    uVar7 = (*(uint *)(&DAT_00089550 + param_1) & 3) >> 1;
  }
  else {
    uVar7 = 1;
    *(uint *)(&DAT_00089550 + param_1) = *(uint *)(&DAT_00089550 + param_1) | 2;
  }
  *(uint *)(iVar10 + 0x860) = uVar12 | uVar7;
LAB_00110370:
  if ((param_2 == 0) || (*(int *)(*(int *)(param_1 + 4) + 0x2c8) != 0)) {
    return;
  }
  FUN_002c2438();
  return;
}
