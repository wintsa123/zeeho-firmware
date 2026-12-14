// 功能：实现 avcodec_decode_audio4：解析输入并执行相应处理流程；调用 av_log、av_frame_unref、memcpy、av_packet_split_side_data、FUN_0033fa80，使用字符串 "invalid packet: NULL data, size != 0 "，并访问全局量 LAB_00341928，根据条件分支处理。
// 名称：avcodec_decode_audio4
// 地址：0x3416f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint avcodec_decode_audio4(int param_1,int param_2,int *param_3,void *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  longlong lVar18;
  undefined8 uVar19;
  longlong lVar20;
  undefined1 local_98;
  int local_84;
  undefined4 local_80;
  int local_7c;
  undefined1 auStack_78 [28];
  uint local_5c;

  iVar5 = *(int *)(param_1 + 0x40);
  iVar6 = *(int *)((int)param_4 + 0x18);
  *param_3 = 0;
  if ((iVar6 == 0) && (*(int *)((int)param_4 + 0x1c) != 0)) {
    av_log(param_1,0x10,"invalid packet: NULL data, size != 0\n");
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 8) != 1) {
    av_log(param_1,0x10,"Invalid media type for audio\n");
    return 0xffffffea;
  }
  av_frame_unref(param_2);
  if (((-1 < *(int *)(*(int *)(param_1 + 0xc) + 0x10) << 0x1a) &&
      (*(int *)((int)param_4 + 0x1c) == 0)) && ((*(uint *)(param_1 + 0x330) & 1) == 0)) {
    return 0;
  }
  memcpy(auStack_78,param_4,0x50);
  iVar6 = av_packet_split_side_data(auStack_78);
  uVar1 = FUN_0033fa80(param_1,auStack_78);
  if (((int)uVar1 < 0) &&
     (av_log(param_1,0x10,"Error applying parameter changes.\n"),
     *(int *)(param_1 + 0x2b8) << 0x1c < 0)) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20) = 0;
    if ((iVar6 == 0) || (av_packet_free_side_data(auStack_78), uVar1 != local_5c))
    goto LAB_00341928;
LAB_0034195c:
    uVar1 = *(uint *)((int)param_4 + 0x1c);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x330);
    *(undefined1 **)(*(int *)(param_1 + 0x40) + 0x20) = auStack_78;
    if (iVar7 << 0x1f < 0) {
      uVar1 = FUN_002c1f80(param_1,param_2,param_3,auStack_78);
    }
    else {
      uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x58))(param_1,param_2,param_3,auStack_78);
      uVar8 = *(undefined4 *)((int)param_4 + 0x14);
      *(undefined4 *)(param_2 + 0x98) = *(undefined4 *)((int)param_4 + 0x10);
      *(undefined4 *)(param_2 + 0x9c) = uVar8;
    }
    if ((-1 < (int)uVar1) && (*param_3 != 0)) {
      uVar8 = avpriv_frame_get_metadatap(param_2);
      uVar4 = av_packet_get_side_data
                        (*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20),0x48,&local_80);
      av_packet_unpack_dictionary(uVar4,local_80,uVar8);
      uVar9 = *(uint *)(param_2 + 0x98);
      iVar14 = *(int *)(param_2 + 0x9c);
      uVar3 = *(uint *)(param_2 + 0x90);
      iVar7 = *(int *)(param_2 + 0x94);
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
      if (iVar14 == -0x80000000 && uVar9 == 0) {
        if (iVar7 != iVar14 || uVar3 != uVar9) {
          iVar14 = *(int *)(param_1 + 0x3ac);
          uVar9 = *(uint *)(param_1 + 0x398);
          bVar17 = *(uint *)(param_1 + 0x3a8) < uVar3;
          *(uint *)(param_1 + 0x3b0) = uVar3;
          *(int *)(param_1 + 0x3b4) = iVar7;
          *(uint *)(param_1 + 0x3a8) = uVar3;
          *(int *)(param_1 + 0x3ac) = iVar7;
          uVar15 = (uint)((int)((iVar14 - iVar7) - (uint)bVar17) < 0 ==
                         (SBORROW4(iVar14,iVar7) != SBORROW4(iVar14 - iVar7,(uint)bVar17)));
          *(uint *)(param_1 + 0x398) = uVar9 + uVar15;
          *(uint *)(param_1 + 0x39c) = *(int *)(param_1 + 0x39c) + (uint)CARRY4(uVar9,uVar15);
        }
      }
      else {
        uVar15 = *(uint *)(param_1 + 0x3b0);
        iVar10 = *(int *)(param_1 + 0x3b4);
        *(uint *)(param_1 + 0x3b0) = uVar9;
        *(int *)(param_1 + 0x3b4) = iVar14;
        bVar17 = uVar15 < uVar9;
        uVar15 = (uint)((int)((iVar10 - iVar14) - (uint)bVar17) < 0 ==
                       (SBORROW4(iVar10,iVar14) != SBORROW4(iVar10 - iVar14,(uint)bVar17)));
        uVar12 = *(uint *)(param_1 + 0x3a0) + uVar15;
        iVar10 = *(int *)(param_1 + 0x3a4) + (uint)CARRY4(*(uint *)(param_1 + 0x3a0),uVar15);
        *(uint *)(param_1 + 0x3a0) = uVar12;
        *(int *)(param_1 + 0x3a4) = iVar10;
        if (iVar7 == -0x80000000 && uVar3 == 0) {
          *(uint *)(param_1 + 0x3a8) = uVar9;
          *(int *)(param_1 + 0x3ac) = iVar14;
        }
        else {
          iVar13 = *(int *)(param_1 + 0x3ac);
          bVar17 = *(uint *)(param_1 + 0x3a8) < uVar3;
          *(uint *)(param_1 + 0x3a8) = uVar3;
          *(int *)(param_1 + 0x3ac) = iVar7;
          uVar16 = (uint)((int)((iVar13 - iVar7) - (uint)bVar17) < 0 ==
                         (SBORROW4(iVar13,iVar7) != SBORROW4(iVar13 - iVar7,(uint)bVar17)));
          uVar15 = *(uint *)(param_1 + 0x398) + uVar16;
          iVar13 = *(int *)(param_1 + 0x39c) + (uint)CARRY4(*(uint *)(param_1 + 0x398),uVar16);
          *(uint *)(param_1 + 0x398) = uVar15;
          *(int *)(param_1 + 0x39c) = iVar13;
          if ((int)((iVar10 - iVar13) - (uint)(uVar12 < uVar15)) < 0 ==
              (SBORROW4(iVar10,iVar13) != SBORROW4(iVar10 - iVar13,(uint)(uVar12 < uVar15))))
          goto LAB_00341ae6;
        }
        uVar3 = uVar9;
        iVar7 = iVar14;
      }
LAB_00341ae6:
      av_frame_set_best_effort_timestamp(param_2,iVar7,uVar3,iVar7);
      if (*(int *)(param_2 + 0x50) == -1) {
        *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x1a4);
      }
      if (*(int *)(param_2 + 0x164) == 0 && *(int *)(param_2 + 0x160) == 0) {
        uVar8 = *(undefined4 *)(param_1 + 0x1c4);
        *(undefined4 *)(param_2 + 0x160) = *(undefined4 *)(param_1 + 0x1c0);
        *(undefined4 *)(param_2 + 0x164) = uVar8;
      }
      iVar7 = av_frame_get_channels(param_2);
      if (iVar7 == 0) {
        av_frame_set_channels(param_2,*(undefined4 *)(param_1 + 0x1a0));
      }
      if (*(int *)(param_2 + 0x158) == 0) {
        *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(param_1 + 0x19c);
      }
    }
    puVar2 = (undefined4 *)
             av_packet_get_side_data
                       (*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20),0x46,&local_84);
    if ((puVar2 == (undefined4 *)0x0) || (local_84 < 10)) {
      iVar14 = *(int *)(param_1 + 0x40);
      iVar7 = *(int *)(iVar14 + 0x30);
      if ((iVar7 == 0) || (*param_3 == 0)) {
        uVar9 = *(uint *)(param_1 + 0x5c);
        uVar11 = 0;
        uVar3 = 0;
        local_98 = 0;
LAB_003418ca:
        uVar9 = uVar9 & 0x20000000;
LAB_003418ce:
        if ((uVar9 == 0) || (*param_3 == 0)) goto LAB_003418d2;
      }
      else {
        if ((*(uint *)(param_1 + 0x5c) & 0x20000000) == 0) {
          uVar11 = 0;
          uVar3 = 0;
          local_98 = 0;
          goto LAB_003417d4;
        }
        uVar11 = 0;
        local_98 = 0;
LAB_00341b70:
        uVar3 = 0;
      }
LAB_0034196a:
      iVar7 = av_frame_new_side_data(param_2,9,10);
      if (iVar7 == 0) goto LAB_003418d2;
      **(undefined4 **)(iVar7 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x30);
      *(uint *)(*(int *)(iVar7 + 4) + 4) = uVar3;
      *(undefined1 *)(*(int *)(iVar7 + 4) + 8) = local_98;
      *(undefined1 *)(*(int *)(iVar7 + 4) + 9) = uVar11;
      iVar7 = *(int *)(param_1 + 0x40);
      *(undefined4 *)(iVar7 + 0x30) = 0;
    }
    else {
      uVar8 = *puVar2;
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x30) = uVar8;
      av_log(param_1,0x30,"skip %d samples due to side data\n",uVar8);
      local_98 = *(undefined1 *)(puVar2 + 2);
      iVar14 = *(int *)(param_1 + 0x40);
      uVar3 = puVar2[1];
      iVar7 = *(int *)(iVar14 + 0x30);
      uVar11 = *(undefined1 *)((int)puVar2 + 9);
      if ((iVar7 == 0) || (*param_3 == 0)) {
LAB_003419d0:
        uVar9 = *(uint *)(param_1 + 0x5c);
        if (uVar3 == 0) goto LAB_003418ca;
        uVar15 = *(uint *)(param_2 + 0x4c);
        uVar9 = uVar9 & 0x20000000;
        if (uVar15 < uVar3) goto LAB_003418ce;
        if (*param_3 != 0) {
          if (uVar9 != 0) goto LAB_0034196a;
          if (uVar15 != uVar3) {
            if ((*(int *)(param_1 + 0x388) == 0) || (iVar7 = *(int *)(param_1 + 0x19c), iVar7 == 0))
            {
              av_log(param_1,0x18,"Could not update timestamps for discarded samples.\n");
            }
            else {
              local_80 = 1;
              local_7c = iVar7;
              lVar18 = av_rescale_q(uVar15 - uVar3,0,1,iVar7,*(undefined4 *)(param_1 + 0x388),
                                    *(undefined4 *)(param_1 + 0x38c));
              iVar7 = (int)((ulonglong)lVar18 >> 0x20);
              uVar19 = av_frame_get_pkt_duration(param_2);
              iVar14 = (int)((ulonglong)uVar19 >> 0x20);
              bVar17 = (uint)uVar19 < (uint)lVar18;
              if ((int)((iVar14 - iVar7) - (uint)bVar17) < 0 ==
                  (SBORROW4(iVar14,iVar7) != SBORROW4(iVar14 - iVar7,(uint)bVar17))) {
                lVar20 = av_frame_get_pkt_duration(param_2);
                av_frame_set_pkt_duration
                          (param_2,(int)((ulonglong)lVar20 >> 0x20),(int)(lVar20 - lVar18),
                           (int)((ulonglong)(lVar20 - lVar18) >> 0x20));
              }
            }
            av_log(param_1,0x30,"discard %d/%d samples\n",uVar3,*(undefined4 *)(param_2 + 0x4c));
            uVar9 = *(uint *)(param_1 + 0x5c) & 0x20000000;
            *(uint *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) - uVar3;
            goto LAB_003418ce;
          }
          *param_3 = 0;
        }
      }
      else {
        if (-1 < *(int *)(param_1 + 0x5c) << 2) {
LAB_003417d4:
          if (iVar7 < *(int *)(param_2 + 0x4c)) {
            av_samples_copy(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x40),0,iVar7,
                            *(int *)(param_2 + 0x4c) - iVar7,*(undefined4 *)(param_1 + 0x1a0),
                            *(undefined4 *)(param_2 + 0x50));
            if ((*(int *)(param_1 + 0x388) == 0) || (iVar7 = *(int *)(param_1 + 0x19c), iVar7 == 0))
            {
              av_log(param_1,0x18,"Could not update timestamps for skipped samples.\n");
            }
            else {
              iVar14 = *(int *)(*(int *)(param_1 + 0x40) + 0x30);
              local_80 = 1;
              local_7c = iVar7;
              lVar18 = av_rescale_q(iVar14,iVar14 >> 0x1f,1,iVar7,*(undefined4 *)(param_1 + 0x388),
                                    *(undefined4 *)(param_1 + 0x38c));
              iVar7 = (int)((ulonglong)lVar18 >> 0x20);
              if (*(int *)(param_2 + 0x94) != -0x80000000 || *(int *)(param_2 + 0x90) != 0) {
                *(longlong *)(param_2 + 0x90) = lVar18 + *(longlong *)(param_2 + 0x90);
              }
              if (*(int *)(param_2 + 0x9c) != -0x80000000 || *(int *)(param_2 + 0x98) != 0) {
                *(longlong *)(param_2 + 0x98) = lVar18 + *(longlong *)(param_2 + 0x98);
              }
              uVar19 = av_frame_get_pkt_duration(param_2);
              iVar14 = (int)((ulonglong)uVar19 >> 0x20);
              bVar17 = (uint)uVar19 < (uint)lVar18;
              if ((int)((iVar14 - iVar7) - (uint)bVar17) < 0 ==
                  (SBORROW4(iVar14,iVar7) != SBORROW4(iVar14 - iVar7,(uint)bVar17))) {
                lVar20 = av_frame_get_pkt_duration(param_2);
                av_frame_set_pkt_duration
                          (param_2,(int)((ulonglong)lVar20 >> 0x20),(int)(lVar20 - lVar18),
                           (int)((ulonglong)(lVar20 - lVar18) >> 0x20));
              }
            }
            av_log(param_1,0x30,"skip %d/%d samples\n",
                   *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x30),*(undefined4 *)(param_2 + 0x4c))
            ;
            iVar7 = *(int *)(param_1 + 0x40);
            *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) - *(int *)(iVar7 + 0x30);
            *(undefined4 *)(iVar7 + 0x30) = 0;
          }
          else {
            *param_3 = 0;
            *(int *)(iVar14 + 0x30) = *(int *)(iVar14 + 0x30) - *(int *)(param_2 + 0x4c);
            av_log(param_1,0x30,"skip whole frame, skip left: %d\n");
          }
          goto LAB_003419d0;
        }
        if (uVar3 == 0) goto LAB_00341b70;
        if ((uVar3 <= *(uint *)(param_2 + 0x4c)) || (*param_3 != 0)) goto LAB_0034196a;
      }
LAB_003418d2:
      iVar7 = *(int *)(param_1 + 0x40);
    }
    *(undefined4 *)(iVar7 + 0x20) = 0;
    if ((iVar6 != 0) && (av_packet_free_side_data(auStack_78), local_5c == uVar1))
    goto LAB_0034195c;
  }
  if ((-1 < (int)uVar1) && (*param_3 != 0)) {
    if (*(int *)(param_1 + 0x1e8) == 0) {
      uVar3 = FUN_0033f7a4(iVar5 + 0x14,param_2);
      uVar1 = uVar1 & ~((int)uVar3 >> 0x20);
      if ((int)uVar3 < 0) {
        uVar1 = uVar3;
      }
    }
    return uVar1;
  }
LAB_00341928:
  av_frame_unref(param_2);
  return uVar1;
}
