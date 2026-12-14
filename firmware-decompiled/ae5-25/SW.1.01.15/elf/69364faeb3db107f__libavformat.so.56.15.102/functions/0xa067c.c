// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_init_packet、FUN_0009fed4、FUN_0009e14c、SBORROW4、snprintf，使用字符串 "%lld"，并访问全局量 LAB_000a06ae，根据条件分支处理。
// 名称：FUN_000a067c
// 地址：0xa067c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000a067c(int param_1,void *param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  bool bVar14;
  undefined1 in_q4 [16];
  undefined1 auVar15 [16];
  longlong lVar16;
  longlong lVar17;
  int local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  longlong local_b8;
  longlong local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  longlong local_90;
  void *local_88;
  undefined4 uStack_84;
  uint local_80;
  int iStack_7c;
  uint local_78;
  int iStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined8 uStack_34;
  undefined8 uStack_2c;

  uStack_34 = in_q4._0_8_;
  uStack_2c = in_q4._8_8_;
  local_cc = 0;
  av_init_packet(param_2);
LAB_000a06ae:
  pvVar4 = *(void **)(param_1 + 0x510);
  if (pvVar4 == (void *)0x0) {
LAB_000a06b6:
    iVar2 = FUN_0009fed4(param_1,&local_88);
    iVar7 = local_68;
    if (iVar2 < 0) {
      if (iVar2 == -0xb) {
        return -0xb;
      }
      uVar11 = *(uint *)(param_1 + 0x18);
      if (uVar11 != 0) {
        uVar3 = 0;
        do {
          puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + uVar3 * 4);
          uVar3 = uVar3 + 1;
          if ((puVar8[0x3e] != 0) && (puVar8[0x3d] != 0)) {
            FUN_0009e14c(param_1,0,*puVar8);
            uVar11 = *(uint *)(param_1 + 0x18);
          }
        } while (uVar3 < uVar11);
      }
      pvVar4 = *(void **)(param_1 + 0x510);
      if (pvVar4 == (void *)0x0) goto LAB_000a0900;
      goto LAB_000a077e;
    }
    puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + local_68 * 4);
    if ((iStack_7c != -0x80000000 || local_80 != 0) &&
       ((int)((iStack_7c - iStack_74) - (uint)(local_80 < local_78)) < 0 !=
        (SBORROW4(iStack_7c,iStack_74) !=
        SBORROW4(iStack_7c - iStack_74,(uint)(local_80 < local_78))) &&
        (iStack_74 != -0x80000000 || local_78 != 0))) {
      in_q4 = (undefined1  [16])0x0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_b8 = 0;
      local_b0 = 0;
      snprintf((char *)&local_c8,0x20,"%lld",CONCAT44(iStack_7c,local_80));
      local_98 = in_q4._0_8_;
      uStack_a0 = in_q4._8_8_;
      local_90 = local_98;
      if (iStack_74 == -0x80000000 && local_78 == 0) {
        local_a8._6_2_ = in_q4._6_2_;
        local_a8 = CONCAT26(local_a8._6_2_,0x5354504f4e);
      }
      else {
        local_a8 = local_98;
        snprintf((char *)&local_a8,0x20,"%lld",CONCAT44(iStack_74,local_78));
      }
      av_log(param_1,0x18,"Invalid timestamps stream=%d, pts=%s, dts=%s, size=%d\n",iVar7,&local_c8,
             &local_a8,uStack_6c);
    }
    iVar2 = local_68;
    if (*(int *)(param_1 + 0x490) << 0x1f < 0) {
      uVar11 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_c8 = (ulonglong)uVar11 << 0x20;
      uStack_c0 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
      local_b8 = (ulonglong)uVar11 << 0x20;
      local_b0 = (ulonglong)uVar11 << 0x20;
      if (iStack_7c == -0x80000000 && local_80 == 0) {
        local_c8 = CONCAT26((short)(uVar11 >> 0x10),0x5354504f4e);
      }
      else {
        snprintf((char *)&local_c8,0x20,"%lld",CONCAT44(iStack_7c,local_80));
      }
      uVar11 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_a8 = (ulonglong)uVar11 << 0x20;
      uStack_a0 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
      local_98 = (ulonglong)uVar11 << 0x20;
      local_90 = (ulonglong)uVar11 << 0x20;
      if (iStack_74 == -0x80000000 && local_78 == 0) {
        local_a8._6_2_ = (undefined2)(uVar11 >> 0x10);
        local_a8 = CONCAT26(local_a8._6_2_,0x5354504f4e);
      }
      else {
        snprintf((char *)&local_a8,0x20,"%lld",CONCAT44(iStack_74,local_78));
      }
      av_log(param_1,0x30,
             "ff_read_packet stream=%d, pts=%s, dts=%s, size=%d, duration=%d, flags=%d\n",iVar2,
             &local_c8,&local_a8,uStack_6c,local_58,local_64);
    }
    if (puVar8[0x3d] == 0) {
LAB_000a0972:
      memcpy(param_2,&local_88,0x50);
      FUN_0009d5d0(param_1,puVar8,0,param_2);
      if ((*(uint *)(*(int *)(param_1 + 4) + 8) & 0x100) == 0) {
        uVar11 = 1;
        iVar2 = 0;
        goto LAB_000a0742;
      }
      uVar11 = *(uint *)((int)param_2 + 0x24) & 1;
      if (uVar11 == 0) {
        iVar2 = 0;
        if (puVar8[0x71] != 0) {
          av_free_packet(&local_88);
          goto LAB_000a076c;
        }
        goto LAB_000a07a2;
      }
      if (*(int *)((int)param_2 + 0x14) != -0x80000000 || *(int *)((int)param_2 + 0x10) != 0) {
        FUN_0009e5a0(param_1,*puVar8);
        iVar2 = 0;
        av_add_index_entry(puVar8,extraout_r1,*(undefined4 *)((int)param_2 + 0x40),
                           *(undefined4 *)((int)param_2 + 0x44),*(undefined4 *)((int)param_2 + 0x10)
                           ,*(undefined4 *)((int)param_2 + 0x14),0,0,1);
        goto LAB_000a0742;
      }
      iVar2 = 0;
LAB_000a0748:
      puVar8[0x71] = 0;
LAB_000a074e:
      if (uVar11 != 0) goto LAB_000a07a2;
    }
    else {
      if (puVar8[0x3e] == 0) {
        if (-1 < *(int *)(param_1 + 0x43c) << 0x1a) {
          iVar2 = av_parser_init(*(undefined4 *)(puVar8[2] + 0x30));
          puVar8[0x3e] = iVar2;
          if (iVar2 != 0) {
            iVar7 = puVar8[0x3d];
            if (iVar7 == 2) {
              *(uint *)(iVar2 + 0xb0) = *(uint *)(iVar2 + 0xb0) | 1;
            }
            else if (iVar7 == 4) {
              *(uint *)(iVar2 + 0xb0) = *(uint *)(iVar2 + 0xb0) | 2;
            }
            else if (iVar7 == 0x57415200) {
              *(uint *)(iVar2 + 0xb0) = *(uint *)(iVar2 + 0xb0) | 0x1000;
            }
            else if (iVar7 == 0) goto LAB_000a0972;
            goto LAB_000a0724;
          }
          uVar12 = avcodec_get_name(*(undefined4 *)(puVar8[2] + 0x30));
          av_log(param_1,0x28,"parser not found for codec %s, packets or times may be invalid.\n",
                 uVar12);
          puVar8[0x3d] = 0;
        }
        goto LAB_000a0972;
      }
LAB_000a0724:
      if ((int)puVar8[0x13] < 0x30) {
        iVar2 = FUN_0009e14c(param_1,&local_88,local_68);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        av_free_packet(&local_88);
        iVar2 = 0;
      }
LAB_000a0742:
      if (*(int *)((int)param_2 + 0x24) << 0x1f < 0) goto LAB_000a0748;
      if (puVar8[0x71] == 0) goto LAB_000a074e;
      av_free_packet(&local_88);
      if (uVar11 != 0) goto LAB_000a076c;
    }
    goto LAB_000a06ae;
  }
LAB_000a077e:
  local_88 = pvVar4;
  memcpy(param_2,pvVar4,0x50);
  *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)((int)pvVar4 + 0x50);
  if (*(int *)((int)pvVar4 + 0x50) == 0) {
    *(undefined4 *)(param_1 + 0x514) = 0;
  }
  iVar2 = 0;
  av_freep(&local_88);
LAB_000a07a2:
  iVar13 = *(int *)(*(int *)(param_1 + 0x1c) + *(int *)((int)param_2 + 0x20) * 4);
  uVar11 = *(uint *)(iVar13 + 0x1d0);
  iVar7 = *(int *)(iVar13 + 0x1d4);
  lVar1 = *(longlong *)(iVar13 + 0x1d0);
  if (iVar7 != 0 || uVar11 != 0) {
    uVar3 = *(uint *)((int)param_2 + 8);
    iVar5 = *(int *)((int)param_2 + 0xc);
    if (iVar5 != -0x80000000 || uVar3 != 0) {
      if (0x7ffdffff < iVar5) {
        bVar14 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + -0x7fff0000 + (uint)bVar14;
      }
      iVar10 = *(int *)(iVar13 + 0x28) * *(int *)(*(int *)(iVar13 + 8) + 0x19c);
      auVar15._8_8_ = in_q4._8_8_;
      auVar15._0_8_ =
           VectorShiftRight(CONCAT44(*(undefined4 *)(iVar13 + 0x2c),*(undefined4 *)(iVar13 + 0x2c)),
                            0x20);
      lVar17 = av_rescale(uVar3,iVar5,iVar10,iVar10 >> 0x1f,auVar15._0_8_);
      iVar9 = (int)((ulonglong)lVar17 >> 0x20);
      iVar5 = av_rescale(*(int *)((int)param_2 + 0x30),*(int *)((int)param_2 + 0x30) >> 0x1f,iVar10,
                         iVar10 >> 0x1f,auVar15._0_8_);
      lVar16 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
      iVar10 = (int)((ulonglong)lVar16 >> 0x20);
      uVar3 = (uint)lVar16;
      lVar16 = lVar17 + lVar16;
      iVar6 = (int)((ulonglong)lVar16 >> 0x20);
      bVar14 = (uint)lVar16 < uVar11;
      if ((0 < iVar5 &&
           (int)((iVar6 - iVar7) - (uint)bVar14) < 0 ==
           (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)bVar14))) &&
         (iVar7 = *(int *)(iVar13 + 0x1dc), bVar14 = (uint)lVar17 < *(uint *)(iVar13 + 0x1d8),
         (int)((iVar9 - iVar7) - (uint)bVar14) < 0 !=
         (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)bVar14)))) {
        lVar16 = lVar16 - lVar1;
        uVar11 = (uint)lVar16;
        iVar7 = (int)((ulonglong)lVar16 >> 0x20);
        if ((int)((iVar10 - iVar7) - (uint)(uVar3 < uVar11)) < 0 !=
            (SBORROW4(iVar10,iVar7) != SBORROW4(iVar10 - iVar7,(uint)(uVar3 < uVar11)))) {
          uVar11 = uVar3;
        }
        goto LAB_000a0860;
      }
    }
  }
  uVar11 = 0;
LAB_000a0860:
  if (uVar11 != 0 || *(int *)(iVar13 + 0x1c8) != 0) {
    puVar8 = (undefined4 *)av_packet_new_side_data(param_2,0x46,10);
    if (puVar8 != (undefined4 *)0x0) {
      uVar12 = *(undefined4 *)(iVar13 + 0x1c8);
      puVar8[1] = uVar11;
      *puVar8 = uVar12;
      av_log(param_1,0x30,"demuxer injecting skip %d\n",*(undefined4 *)(iVar13 + 0x1c8));
    }
    *(undefined4 *)(iVar13 + 0x1c8) = 0;
  }
  if (*(int *)(iVar13 + 0x2ac) != 0) {
    if (0 < *(int *)(iVar13 + 0xbc)) {
      iVar7 = 0;
      do {
        while( true ) {
          iVar9 = *(int *)(iVar13 + 0xb8);
          iVar6 = iVar7 * 0xc;
          iVar10 = iVar9 + iVar6;
          iVar5 = av_packet_get_side_data(param_2,*(undefined4 *)(iVar10 + 8),0);
          if (iVar5 == 0) break;
LAB_000a0892:
          iVar7 = iVar7 + 1;
          if (*(int *)(iVar13 + 0xbc) <= iVar7) goto LAB_000a08f0;
        }
        pvVar4 = (void *)av_packet_new_side_data
                                   (param_2,*(undefined4 *)(iVar10 + 8),*(undefined4 *)(iVar10 + 4))
        ;
        if (pvVar4 == (void *)0x0) {
          av_log(param_1,0x18,"Could not inject global side data\n");
          goto LAB_000a0892;
        }
        iVar7 = iVar7 + 1;
        memcpy(pvVar4,*(void **)(iVar9 + iVar6),*(size_t *)(iVar10 + 4));
      } while (iVar7 < *(int *)(iVar13 + 0xbc));
    }
LAB_000a08f0:
    *(undefined4 *)(iVar13 + 0x2ac) = 0;
  }
  if (-1 < *(int *)(param_1 + 0x43c) << 0xd) {
    av_packet_merge_side_data(param_2);
  }
LAB_000a0900:
  av_opt_get_dict_val(param_1,"metadata",1,&local_cc);
  if (local_cc != 0) {
    *(uint *)(param_1 + 0x4a4) = *(uint *)(param_1 + 0x4a4) | 1;
    av_dict_copy(param_1 + 0x474,local_cc,0);
    av_dict_free(&local_cc);
    av_opt_set_dict_val(param_1,"metadata",0,1);
  }
  if (-1 < *(int *)(param_1 + 0x490) << 0x1f) {
    return iVar2;
  }
  uVar11 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((int)param_2 + 0x20);
  local_a8 = (ulonglong)uVar11 << 0x20;
  uStack_a0 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  local_98 = (ulonglong)uVar11 << 0x20;
  local_90 = (ulonglong)uVar11 << 0x20;
  if (*(int *)((int)param_2 + 0xc) == -0x80000000 && *(int *)((int)param_2 + 8) == 0) {
    local_a8._6_2_ = (undefined2)(uVar11 >> 0x10);
    local_a8 = CONCAT26(local_a8._6_2_,0x5354504f4e);
  }
  else {
    snprintf((char *)&local_a8,0x20,"%lld",*(longlong *)((int)param_2 + 8));
  }
  iStack_74 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_80 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_7c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_88 = (void *)0x0;
  local_78 = 0;
  local_70 = 0;
  uStack_6c = iStack_74;
  if (*(int *)((int)param_2 + 0x14) == -0x80000000 && *(int *)((int)param_2 + 0x10) == 0) {
    local_88 = (void *)0x54504f4e;
    uStack_84 = CONCAT22((short)((uint)iStack_74 >> 0x10),0x53);
  }
  else {
    uStack_84 = iStack_74;
    snprintf((char *)&local_88,0x20,"%lld",*(longlong *)((int)param_2 + 0x10));
  }
  av_log(param_1,0x30,
         "read_frame_internal stream=%d, pts=%s, dts=%s, size=%d, duration=%d, flags=%d\n",uVar12,
         &local_a8,&local_88,*(undefined4 *)((int)param_2 + 0x1c),
         *(undefined4 *)((int)param_2 + 0x30),*(undefined4 *)((int)param_2 + 0x24));
  return iVar2;
LAB_000a076c:
  memcpy(param_2,&local_88,0x50);
  pvVar4 = *(void **)(param_1 + 0x510);
  if (pvVar4 != (void *)0x0) goto LAB_000a077e;
  goto LAB_000a06b6;
}
