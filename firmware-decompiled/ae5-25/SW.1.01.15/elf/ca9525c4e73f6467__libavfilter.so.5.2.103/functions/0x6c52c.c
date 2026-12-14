// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_pix_fmt_desc_get、VectorSignedToFloat、av_expr_parse_and_eval、av_log、VectorShiftRight，使用字符串 "Error when evaluating the expression \'%s\'. …"，并访问全局量 PTR_DAT_000b0550，根据条件分支处理。
// 名称：FUN_0006c52c
// 地址：0x6c52c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0006c52c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  uint in_fpscr;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  double dVar19;
  longlong lVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  int local_c0;
  int iStack_bc;
  double local_b8;
  int local_ac [3];
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;

  iVar13 = *param_1;
  iVar7 = param_1[0xd];
  iVar8 = *(int *)(iVar13 + 0x2c);
  iVar12 = **(int **)(iVar13 + 0x10);
  iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(iVar12 + 0x34));
  iVar2 = av_pix_fmt_desc_get(param_1[0xd]);
  local_a0 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                        );
  local_90 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + 0x18),(byte)(in_fpscr >> 0x16) & 3
                                        );
  local_60 = local_a0 / local_90;
  local_78 = NAN;
  local_80 = NAN;
  local_68 = NAN;
  local_70 = NAN;
  if (*(int *)(iVar12 + 0x1c) == 0) {
    local_58 = 1.0;
    local_50 = local_60;
  }
  else {
    local_58 = (double)VectorSignedToFloat(*(int *)(iVar12 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
    dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(iVar12 + 0x20),(byte)(in_fpscr >> 0x16) & 3
                                        );
    local_58 = local_58 / dVar19;
    local_50 = local_60 * local_58;
  }
  iVar10 = 1;
  local_48 = VectorSignedToFloat(1 << *(sbyte *)(iVar1 + 5),(byte)(in_fpscr >> 0x16) & 3);
  local_40 = VectorSignedToFloat(1 << *(sbyte *)(iVar1 + 6),(byte)(in_fpscr >> 0x16) & 3);
  local_38 = VectorSignedToFloat(1 << *(sbyte *)(iVar2 + 5),(byte)(in_fpscr >> 0x16) & 3);
  local_30 = VectorSignedToFloat(1 << *(sbyte *)(iVar2 + 6),(byte)(in_fpscr >> 0x16) & 3);
  local_98 = local_a0;
  local_88 = local_90;
  av_expr_parse_and_eval
            (&local_b8,*(undefined4 *)(iVar8 + 0x3c),&PTR_DAT_000b0550,&local_a0,0,0,0,0,0,0,iVar13)
  ;
  uVar6 = *(undefined4 *)(iVar8 + 0x40);
  local_78 = local_b8;
  local_80 = local_b8;
  *(int *)(iVar8 + 0x14) = (int)(longlong)local_b8;
  uVar23 = 0;
  uVar24 = 0;
  uVar21 = 0;
  uVar22 = 0;
  iVar2 = iVar13;
  iVar3 = av_expr_parse_and_eval(&local_b8);
  if (iVar3 < 0) {
LAB_0006caf0:
    av_log(0,0x10,
           "Error when evaluating the expression \'%s\'.\nMaybe the expression for out_w:\'%s\' or for out_h:\'%s\' is self-referencing.\n"
           ,uVar6,*(undefined4 *)(iVar8 + 0x3c),*(undefined4 *)(iVar8 + 0x40),uVar21,uVar22,uVar23,
           uVar24,iVar2);
    return iVar3;
  }
  uVar6 = *(undefined4 *)(iVar8 + 0x3c);
  local_68 = local_b8;
  local_70 = local_b8;
  *(int *)(iVar8 + 0x18) = (int)(longlong)local_b8;
  uVar24 = 0;
  uVar22 = 0;
  uVar23 = 0;
  uVar21 = 0;
  iVar2 = iVar13;
  iVar3 = av_expr_parse_and_eval(&local_b8,uVar6,&PTR_DAT_000b0550,&local_a0,0,0,0,0,0,0,iVar13);
  if (iVar3 < 0) goto LAB_0006caf0;
  iVar3 = *(int *)(iVar8 + 0x18);
  uVar17 = (ulonglong)local_b8;
  iVar2 = (int)uVar17;
  uVar16 = VectorShiftRight(CONCAT44(iVar3,iVar3),0x20);
  *(int *)(iVar8 + 0x14) = iVar2;
  if (iVar2 < -1) {
    iVar10 = -iVar2;
  }
  uVar17 = VectorShiftRight(uVar17 & 0xffffffff | uVar17 << 0x20,0x20);
  iVar2 = iVar3 >> 0x1f;
  local_d8._4_4_ = (uint)(uVar16 >> 0x20);
  bVar15 = SBORROW4(iVar2,-1) != SBORROW4(iVar2 + 1,(uint)(iVar3 != -1));
  bVar14 = (int)((iVar2 + 1) - (uint)(iVar3 != -1)) < 0;
  if (bVar14 != bVar15) {
    iVar3 = -iVar3;
  }
  local_e0._4_4_ = (uint)(uVar17 >> 0x20);
  if (bVar14 == bVar15) {
    iVar3 = 1;
  }
  if ((int)(local_e0._4_4_ & local_d8._4_4_) < 0) {
    uVar6 = *(undefined4 *)(iVar12 + 0x14);
    *(undefined4 *)(iVar8 + 0x18) = 0;
    *(undefined4 *)(iVar8 + 0x14) = 0;
    local_e0 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
LAB_0006c71e:
    local_d8 = VectorShiftRight(CONCAT44(*(undefined4 *)(iVar12 + 0x18),
                                         *(undefined4 *)(iVar12 + 0x18)),0x20);
  }
  else {
    local_e0._0_4_ = (uint)uVar17;
    bVar14 = local_e0._4_4_ == 0;
    bVar15 = (uint)local_e0 == 0;
    local_e0 = uVar17;
    if (bVar14 && bVar15) {
      local_e0 = VectorShiftRight(CONCAT44(*(undefined4 *)(iVar12 + 0x14),
                                           *(undefined4 *)(iVar12 + 0x14)),0x20);
    }
    local_d8._0_4_ = (uint)uVar16;
    bVar14 = local_d8._4_4_ == 0;
    bVar15 = (uint)local_d8 == 0;
    local_d8 = uVar16;
    if (bVar14 && bVar15) goto LAB_0006c71e;
  }
  if ((longlong)local_e0 < 0) {
    iVar2 = *(int *)(iVar12 + 0x18) * iVar10;
    uVar18 = VectorShiftRight(CONCAT44(iVar2,iVar2),0x20);
    lVar20 = av_rescale((uint)local_d8,local_d8._4_4_,*(int *)(iVar12 + 0x14),
                        *(int *)(iVar12 + 0x14) >> 0x1f,uVar18);
    uVar18 = VectorShiftRight(CONCAT44(iVar10,iVar10),0x20);
    local_c8._4_4_ = (int)((ulonglong)uVar18 >> 0x20);
    local_e0 = lVar20 * CONCAT44(local_c8._4_4_,iVar10);
  }
  if ((longlong)local_d8 < 0) {
    iVar2 = *(int *)(iVar12 + 0x14) * iVar3;
    lVar20 = av_rescale((uint)local_e0,local_e0._4_4_,*(int *)(iVar12 + 0x18),
                        *(int *)(iVar12 + 0x18) >> 0x1f,iVar2,iVar2 >> 0x1f);
    local_d8 = lVar20 * iVar3;
  }
  iVar2 = *(int *)(iVar8 + 0x68);
  if (iVar2 == 0) {
LAB_0006c838:
    if ((int)(-(uint)(0x7fffffff < (uint)local_d8) - local_d8._4_4_) < 0 ==
        (SBORROW4(0,local_d8._4_4_) != SBORROW4(-local_d8._4_4_,(uint)(0x7fffffff < (uint)local_d8))
        ) && (int)(-(uint)(0x7fffffff < (uint)local_e0) - local_e0._4_4_) < 0 ==
             (SBORROW4(0,local_e0._4_4_) !=
             SBORROW4(-local_e0._4_4_,(uint)(0x7fffffff < (uint)local_e0)))) {
      local_c8 = VectorShiftRight(CONCAT44(*(undefined4 *)(iVar12 + 0x14),
                                           *(undefined4 *)(iVar12 + 0x14)),0x20);
      goto LAB_0006c870;
    }
  }
  else {
    local_c8 = VectorShiftRight(CONCAT44(*(undefined4 *)(iVar12 + 0x14),
                                         *(undefined4 *)(iVar12 + 0x14)),0x20);
    uVar6 = (undefined4)(local_c8 >> 0x20);
    uVar18 = VectorShiftRight(CONCAT44(*(undefined4 *)(iVar12 + 0x18),*(undefined4 *)(iVar12 + 0x18)
                                      ),0x20);
    uVar4 = av_rescale((uint)local_d8,local_d8._4_4_,(int)local_c8,uVar6,uVar18);
    uVar5 = av_rescale((uint)local_e0,local_e0._4_4_,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),
                       (int)local_c8,uVar6);
    iVar10 = (int)uVar4 >> 0x1f;
    iVar3 = (int)uVar5 >> 0x1f;
    if (iVar2 != 1) {
      if ((int)((local_e0._4_4_ - iVar10) - (uint)((uint)local_e0 < uVar4)) < 0 !=
          (SBORROW4(local_e0._4_4_,iVar10) !=
          SBORROW4(local_e0._4_4_ - iVar10,(uint)((uint)local_e0 < uVar4)))) {
        local_e0 = (ulonglong)(int)uVar4;
      }
      if ((int)((local_d8._4_4_ - iVar3) - (uint)((uint)local_d8 < uVar5)) < 0 !=
          (SBORROW4(local_d8._4_4_,iVar3) !=
          SBORROW4(local_d8._4_4_ - iVar3,(uint)((uint)local_d8 < uVar5)))) {
        local_d8 = (ulonglong)(int)uVar5;
      }
      goto LAB_0006c838;
    }
    if ((int)((iVar10 - local_e0._4_4_) - (uint)(uVar4 < (uint)local_e0)) < 0 !=
        (SBORROW4(iVar10,local_e0._4_4_) !=
        SBORROW4(iVar10 - local_e0._4_4_,(uint)(uVar4 < (uint)local_e0)))) {
      local_e0 = (ulonglong)(int)uVar4;
    }
    if ((int)((iVar3 - local_d8._4_4_) - (uint)(uVar5 < (uint)local_d8)) < 0 !=
        (SBORROW4(iVar3,local_d8._4_4_) !=
        SBORROW4(iVar3 - local_d8._4_4_,(uint)(uVar5 < (uint)local_d8)))) {
      local_d8 = (ulonglong)(int)uVar5;
    }
LAB_0006c870:
    lVar20 = (local_c8 & 0xffffffff) * (local_d8 & 0xffffffff);
    iVar2 = (int)((ulonglong)lVar20 >> 0x20) +
            (uint)local_d8 * local_c8._4_4_ + (int)local_c8 * local_d8._4_4_;
    bVar14 = 0x7fffffff < (uint)lVar20;
    if ((int)(-(uint)bVar14 - iVar2) < 0 == (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar14))) {
      uVar4 = *(uint *)(iVar12 + 0x18);
      lVar20 = (ulonglong)uVar4 * (local_e0 & 0xffffffff);
      iVar2 = (int)((ulonglong)lVar20 >> 0x20) +
              (uint)local_e0 * ((int)uVar4 >> 0x1f) + uVar4 * local_e0._4_4_;
      bVar14 = 0x7fffffff < (uint)lVar20;
      if ((int)(-(uint)bVar14 - iVar2) < 0 == (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar14)))
      goto LAB_0006c8a4;
    }
  }
  av_log(iVar13,0x10,"Rescaled value for width or height is too big.\n");
LAB_0006c8a4:
  param_1[5] = (uint)local_e0;
  param_1[6] = (uint)local_d8;
  *(uint *)(iVar8 + 0x30) = (uint)((*(byte *)(iVar1 + 7) & 0x42) != 0);
  if (iVar7 == 0xb) {
    iVar7 = 0x13;
  }
  iVar1 = av_pix_fmt_desc_get(iVar7);
  if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1e) < 0) {
    uVar4 = 1;
  }
  else {
    iVar1 = av_pix_fmt_desc_get(iVar7);
    uVar4 = (*(byte *)(iVar1 + 7) & 0x7f) >> 6;
  }
  *(uint *)(iVar8 + 0x34) = uVar4;
  if (*(int *)(iVar8 + 4) != 0) {
    sws_freeContext();
  }
  if (*(int *)(iVar8 + 8) != 0) {
    sws_freeContext();
  }
  if (*(int *)(iVar8 + 0xc) != 0) {
    sws_freeContext();
  }
  iVar2 = *(int *)(iVar12 + 0x14);
  iVar1 = param_1[5];
  *(undefined4 *)(iVar8 + 4) = 0;
  *(undefined4 *)(iVar8 + 8) = 0;
  *(undefined4 *)(iVar8 + 0xc) = 0;
  if (((iVar2 != iVar1) || (iVar1 = *(int *)(iVar12 + 0x18), iVar1 != param_1[6])) ||
     (iVar10 = param_1[0xd], *(int *)(iVar12 + 0x34) != iVar10)) {
    piVar11 = (int *)(iVar8 + 4);
    iVar1 = 0;
    local_ac[1] = iVar8 + 8;
    local_ac[2] = iVar8 + 0xc;
    while( true ) {
      iVar2 = sws_alloc_context();
      *piVar11 = iVar2;
      if (iVar2 == 0) {
        return -0xc;
      }
      iVar10 = *(int *)(iVar8 + 0x10);
      puVar9 = (undefined4 *)0x0;
      if (iVar10 != 0) {
        while (puVar9 = (undefined4 *)av_dict_get(iVar10,"",puVar9,2), puVar9 != (undefined4 *)0x0)
        {
          iVar2 = av_opt_set(*piVar11,*puVar9,puVar9[1],0);
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar10 = *(int *)(iVar8 + 0x10);
        }
        iVar2 = *piVar11;
      }
      av_opt_set_int(iVar2,&DAT_0008c768,*(int *)(iVar12 + 0x14),*(int *)(iVar12 + 0x14) >> 0x1f,0);
      iVar2 = *(int *)(iVar12 + 0x18) >> (iVar1 != 0);
      av_opt_set_int(*piVar11,&DAT_0008c770,iVar2,iVar2 >> 0x1f,0);
      av_opt_set_int(*piVar11,"src_format",*(int *)(iVar12 + 0x34),*(int *)(iVar12 + 0x34) >> 0x1f,0
                    );
      av_opt_set_int(*piVar11,&DAT_0008c784,param_1[5],param_1[5] >> 0x1f,0);
      iVar2 = param_1[6] >> (iVar1 != 0);
      av_opt_set_int(*piVar11,&DAT_0008c78c,iVar2,iVar2 >> 0x1f,0);
      av_opt_set_int(*piVar11,"dst_format",iVar7,iVar7 >> 0x1f,0);
      av_opt_set_int(*piVar11,"sws_flags",*(undefined4 *)(iVar8 + 0x20),0,0);
      av_opt_set_int(*piVar11,"src_h_chr_pos",*(int *)(iVar8 + 0x60),*(int *)(iVar8 + 0x60) >> 0x1f,
                     0);
      av_opt_set_int(*piVar11,"src_v_chr_pos",*(int *)(iVar8 + 100),*(int *)(iVar8 + 100) >> 0x1f,0)
      ;
      av_opt_set_int(*piVar11,"dst_h_chr_pos",*(int *)(iVar8 + 0x58),*(int *)(iVar8 + 0x58) >> 0x1f,
                     0);
      av_opt_set_int(*piVar11,"dst_v_chr_pos",*(int *)(iVar8 + 0x5c),*(int *)(iVar8 + 0x5c) >> 0x1f,
                     0);
      iVar2 = sws_init_context(*piVar11,0,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((*(int *)(iVar8 + 0x38) == 0) || (iVar1 = iVar1 + 1, iVar1 == 3)) break;
      piVar11 = (int *)local_ac[iVar1];
    }
    iVar2 = *(int *)(iVar12 + 0x14);
    iVar1 = *(int *)(iVar12 + 0x18);
    iVar10 = *(int *)(iVar12 + 0x34);
  }
  if (*(int *)(iVar12 + 0x1c) == 0) {
    iVar7 = *(int *)(iVar12 + 0x20);
    param_1[7] = *(int *)(iVar12 + 0x1c);
    param_1[8] = iVar7;
  }
  else {
    local_ac[0] = iVar2 * param_1[6];
    local_ac[1] = iVar1 * param_1[5];
    av_mul_q(&local_c0,local_ac[0],local_ac[1],*(undefined4 *)(iVar12 + 0x1c),
             *(undefined4 *)(iVar12 + 0x20));
    param_1[7] = local_c0;
    param_1[8] = iStack_bc;
  }
  uVar6 = av_get_pix_fmt_name(iVar10);
  uVar22 = *(undefined4 *)(iVar12 + 0x1c);
  iVar10 = param_1[5];
  iVar7 = param_1[6];
  uVar23 = *(undefined4 *)(iVar12 + 0x20);
  uVar21 = av_get_pix_fmt_name(param_1[0xd]);
  av_log(iVar13,0x28,"w:%d h:%d fmt:%s sar:%d/%d -> w:%d h:%d fmt:%s sar:%d/%d flags:0x%0x\n",iVar2,
         iVar1,uVar6,uVar22,uVar23,iVar10,iVar7,uVar21,param_1[7],param_1[8],
         *(undefined4 *)(iVar8 + 0x20));
  return 0;
}
