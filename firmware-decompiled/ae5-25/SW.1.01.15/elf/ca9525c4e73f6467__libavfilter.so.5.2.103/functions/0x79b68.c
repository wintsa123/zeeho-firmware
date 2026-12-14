// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_pix_fmt_desc_get、VectorSignedToFloat、FUN_0007d5ac、av_expr_parse_and_eval、NAN，使用字符串 "src_format"，并访问全局量 PTR_DAT_000b2c68，根据条件分支处理。
// 名称：FUN_00079b68
// 地址：0x79b68
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00079b68(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint in_fpscr;
  uint uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  longlong lVar21;
  undefined8 uVar22;
  int local_158;
  int *local_144;
  double local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  double local_c0;
  undefined8 local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  double local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  double local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  double local_70;
  double local_68;
  double local_60;
  undefined8 local_58;
  undefined8 local_50;

  iVar11 = *(int *)(param_1 + 8);
  iVar13 = *(int *)(iVar11 + 0x2c);
  iVar15 = **(int **)(iVar11 + 0x20);
  local_144 = param_2;
  iVar6 = av_pix_fmt_desc_get(param_2[0x14]);
  local_f0 = VectorSignedToFloat(*(undefined4 *)(iVar13 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  local_e0 = VectorSignedToFloat(*(undefined4 *)(iVar13 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  dVar19 = (double)VectorSignedToFloat(local_144[0x11],(byte)(in_fpscr >> 0x16) & 3);
  dVar18 = (double)VectorSignedToFloat(local_144[0x12],(byte)(in_fpscr >> 0x16) & 3);
  local_110 = dVar19;
  local_108 = dVar19;
  local_100 = dVar18;
  local_f8 = dVar18;
  local_e8 = local_f0;
  local_d8 = local_e0;
  local_d0 = FUN_0007d5ac(*(uint *)(param_1 + 0xa0) + 1,
                          *(int *)(param_1 + 0xa4) + (uint)(0xfffffffe < *(uint *)(param_1 + 0xa0)))
  ;
  local_c8 = FUN_0007d5ac(*(uint *)(iVar15 + 0xa0) + 1,
                          *(int *)(iVar15 + 0xa4) + (uint)(0xfffffffe < *(uint *)(iVar15 + 0xa0)));
  local_70 = dVar19 / dVar18;
  local_68 = 1.0;
  local_b8 = VectorSignedToFloat(*(undefined4 *)(iVar13 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
  local_88 = *(undefined4 *)(iVar13 + 0x20);
  uStack_84 = *(undefined4 *)(iVar13 + 0x24);
  local_78 = *(undefined4 *)(iVar13 + 0x28);
  uStack_74 = *(undefined4 *)(iVar13 + 0x2c);
  local_90 = 0.0;
  local_80 = 0.0;
  local_98 = *(undefined4 *)(iVar13 + 0x30);
  uStack_94 = *(undefined4 *)(iVar13 + 0x34);
  local_a0 = 1.0;
  local_60 = local_70;
  if (*(int *)(param_1 + 0x1c) != 0) {
    local_68 = (double)VectorSignedToFloat(*(int *)(param_1 + 0x1c),(byte)(in_fpscr >> 0x16) & 3);
    dVar18 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x20),
                                         (byte)(in_fpscr >> 0x16) & 3);
    local_68 = local_68 / dVar18;
    local_60 = local_70 * local_68;
  }
  local_58 = VectorSignedToFloat(1 << *(sbyte *)(iVar6 + 5),(byte)(in_fpscr >> 0x16) & 3);
  local_50 = VectorSignedToFloat(1 << *(sbyte *)(iVar6 + 6),(byte)(in_fpscr >> 0x16) & 3);
  iVar7 = av_expr_parse_and_eval
                    (&local_140,*(undefined4 *)(iVar13 + 0x10),&PTR_DAT_000b2c68,&local_110,0,0,0,0,
                     0,0,iVar11);
  if (iVar7 < 0) {
LAB_0007a062:
    uVar10 = *(undefined4 *)(iVar13 + 0x3c);
  }
  else {
    uVar16 = in_fpscr & 0xfffffff | (uint)(local_140 < 0.0) << 0x1f |
             (uint)(local_140 == 0.0) << 0x1e;
    uVar17 = uVar16 | (uint)NAN(local_140) << 0x1c;
    local_c0 = local_140;
    bVar3 = (byte)(uVar16 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
LAB_0007a084:
      uVar10 = *(undefined4 *)(iVar13 + 0x3c);
    }
    else {
      dVar18 = 0.0;
      local_158 = 0;
      do {
        lVar21 = av_rescale_q(local_144[0x22],local_144[0x23],*(undefined4 *)(param_1 + 0x38),
                              *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(iVar15 + 0x38),
                              *(undefined4 *)(iVar15 + 0x3c));
        lVar5 = *(longlong *)(iVar13 + 0x40);
        dVar20 = (double)VectorSignedToFloat(*(undefined4 *)(iVar15 + 0x38),
                                             (byte)(uVar17 >> 0x16) & 3);
        dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(iVar15 + 0x3c),
                                             (byte)(uVar17 >> 0x16) & 3);
        local_b0 = (double)FUN_0007d5ac();
        local_b0 = (dVar20 / dVar19) * local_b0;
        local_a8 = dVar18;
        uVar22 = FUN_0007d5ac(*(uint *)(iVar15 + 0xa0) + 1,
                              *(int *)(iVar15 + 0xa4) +
                              (uint)(0xfffffffe < *(uint *)(iVar15 + 0xa0)));
        local_c8 = uVar22;
        iVar7 = av_expr_parse_and_eval
                          (&local_138,*(undefined4 *)(iVar13 + 4),&PTR_DAT_000b2c68,&local_110,0,0,0
                           ,0,0,0,iVar11);
        if (iVar7 < 0) goto LAB_0007a062;
        uVar17 = uVar17 & 0xfffffff;
        if (1.0 <= local_138) {
          uVar16 = uVar17 | (uint)(local_138 < 10.0) << 0x1f | (uint)(local_138 == 10.0) << 0x1e;
          uVar17 = uVar16 | (uint)NAN(local_138) << 0x1c;
          bVar3 = (byte)(uVar16 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
            dVar18 = 1.0 / local_138;
          }
          else {
            dVar18 = 0.1;
            local_138 = 10.0;
          }
        }
        else {
          dVar18 = 1.0;
          local_138 = 1.0;
        }
        dVar19 = (double)VectorSignedToFloat(local_144[0x11],(byte)(uVar17 >> 0x16) & 3);
        dVar20 = (double)VectorSignedToFloat(local_144[0x12],(byte)(uVar17 >> 0x16) & 3);
        iVar2 = (int)(longlong)(dVar20 * dVar18);
        iVar4 = (int)(longlong)(dVar19 * dVar18);
        local_a0 = local_138;
        iVar7 = av_expr_parse_and_eval
                          (&local_130,*(undefined4 *)(iVar13 + 8),&PTR_DAT_000b2c68,&local_110,0,0,0
                           ,0,0,0,iVar11);
        if (iVar7 < 0) goto LAB_0007a062;
        uVar17 = uVar17 & 0xfffffff;
        if (local_130 < 0.0) {
          local_90 = 0.0;
          uVar16 = 0;
        }
        else {
          uVar16 = local_144[0x11] - iVar4 & ~(local_144[0x11] - iVar4 >> 0x1f);
          local_90 = (double)VectorSignedToFloat(uVar16,(byte)(uVar17 >> 0x16) & 3);
          uVar14 = uVar17 | (uint)(local_130 < local_90) << 0x1f |
                   (uint)(local_130 == local_90) << 0x1e;
          uVar17 = uVar14 | (uint)(NAN(local_130) || NAN(local_90)) << 0x1c;
          bVar3 = (byte)(uVar14 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
            uVar16 = (uint)(longlong)local_130;
            local_90 = local_130;
          }
        }
        uVar14 = 0;
        uVar16 = -1 << *(sbyte *)(iVar6 + 5) & uVar16;
        local_130 = local_90;
        iVar7 = av_expr_parse_and_eval
                          (&local_128,*(undefined4 *)(iVar13 + 0xc),&PTR_DAT_000b2c68,&local_110,0,0
                           ,0,0,0,0,iVar11);
        if (iVar7 < 0) goto LAB_0007a062;
        uVar17 = uVar17 & 0xfffffff;
        if (local_128 < 0.0) {
          local_80 = 0.0;
        }
        else {
          uVar14 = local_144[0x12] - iVar2 & ~(local_144[0x12] - iVar2 >> 0x1f);
          local_80 = (double)VectorSignedToFloat(uVar14,(byte)(uVar17 >> 0x16) & 3);
          uVar1 = uVar17 | (uint)(local_128 < local_80) << 0x1f |
                  (uint)(local_128 == local_80) << 0x1e;
          uVar17 = uVar1 | (uint)(NAN(local_128) || NAN(local_80)) << 0x1c;
          bVar3 = (byte)(uVar1 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
            uVar14 = (uint)(longlong)local_128;
            local_80 = local_128;
          }
        }
        bVar3 = *(byte *)(iVar6 + 6);
        local_128 = local_80;
        iVar8 = FUN_0007a260(iVar15,*(undefined4 *)(iVar15 + 0x14),*(undefined4 *)(iVar15 + 0x18));
        uVar14 = -1 << (uint)bVar3 & uVar14;
        if (iVar8 == 0) {
          uVar10 = *(undefined4 *)(iVar13 + 0x3c);
          iVar7 = -0xc;
          goto LAB_0007a064;
        }
        iVar12 = (int)-uVar16 >> *(sbyte *)(iVar6 + 5);
        iVar7 = -((int)-uVar14 >> (uint)*(byte *)(iVar6 + 6));
        iVar9 = sws_alloc_context();
        *(int *)(iVar13 + 0x3c) = iVar9;
        if (iVar9 == 0) {
          iVar7 = -0xc;
          uVar10 = 0;
          goto LAB_0007a064;
        }
        if (*local_144 != 0) {
          local_120 = local_144[8] * uVar14 + uVar16 + *local_144;
          if (local_144[1] != 0) {
            local_11c = local_144[9] * iVar7 + (local_144[1] - iVar12);
            if (local_144[2] != 0) {
              local_118 = local_144[10] * iVar7 + (local_144[2] - iVar12);
              if (local_144[3] != 0) {
                local_114 = local_144[3] + local_144[0xb] * uVar14 + uVar16;
              }
            }
          }
        }
        av_opt_set_int(iVar9,&DAT_0008c768,iVar4,iVar4 >> 0x1f,0);
        av_opt_set_int(*(undefined4 *)(iVar13 + 0x3c),&DAT_0008c770,iVar2,iVar2 >> 0x1f,0);
        av_opt_set_int(*(undefined4 *)(iVar13 + 0x3c),"src_format",local_144[0x14],
                       local_144[0x14] >> 0x1f,0);
        av_opt_set_int(*(undefined4 *)(iVar13 + 0x3c),&DAT_0008c784,*(int *)(iVar15 + 0x14),
                       *(int *)(iVar15 + 0x14) >> 0x1f,0);
        av_opt_set_int(*(undefined4 *)(iVar13 + 0x3c),&DAT_0008c78c,*(int *)(iVar15 + 0x18),
                       *(int *)(iVar15 + 0x18) >> 0x1f,0);
        av_opt_set_int(*(undefined4 *)(iVar13 + 0x3c),"dst_format",*(int *)(iVar15 + 0x34),
                       *(int *)(iVar15 + 0x34) >> 0x1f,0);
        av_opt_set_int(*(undefined4 *)(iVar13 + 0x3c),"sws_flags",4,0,0);
        iVar7 = sws_init_context(*(undefined4 *)(iVar13 + 0x3c),0,0);
        if (iVar7 < 0) goto LAB_0007a062;
        sws_scale(*(undefined4 *)(iVar13 + 0x3c),&local_120,local_144 + 8,0,iVar2,iVar8,iVar8 + 0x20
                 );
        uVar16 = *(uint *)(iVar13 + 0x40);
        iVar7 = *(int *)(iVar13 + 0x44);
        *(longlong *)(iVar8 + 0x88) = lVar21 + lVar5;
        *(uint *)(iVar13 + 0x40) = uVar16 + 1;
        *(uint *)(iVar13 + 0x44) = iVar7 + (uint)(0xfffffffe < uVar16);
        iVar7 = FUN_000399b0(iVar15,iVar8);
        if (iVar7 < 0) goto LAB_0007a084;
        local_158 = local_158 + 1;
        sws_freeContext(*(undefined4 *)(iVar13 + 0x3c));
        *(undefined4 *)(iVar13 + 0x3c) = 0;
        dVar18 = (double)VectorSignedToFloat(local_158,(byte)(uVar17 >> 0x16) & 3);
        uVar17 = uVar17 & 0xfffffff;
      } while (dVar18 < local_140);
      uVar10 = 0;
    }
    *(undefined4 *)(iVar13 + 0x20) = (undefined4)local_130;
    *(undefined4 *)(iVar13 + 0x24) = local_130._4_4_;
    *(undefined4 *)(iVar13 + 0x28) = (undefined4)local_128;
    *(undefined4 *)(iVar13 + 0x2c) = local_128._4_4_;
    *(undefined4 *)(iVar13 + 0x30) = (undefined4)local_138;
    *(undefined4 *)(iVar13 + 0x34) = local_138._4_4_;
    *(int *)(iVar13 + 0x38) = (int)(longlong)local_140;
  }
LAB_0007a064:
  sws_freeContext(uVar10);
  *(undefined4 *)(iVar13 + 0x3c) = 0;
  av_frame_free(&local_144);
  return iVar7;
}
