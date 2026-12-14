// 功能：实现 avcodec_decode_video2：中止执行流程或报告断言失败；调用 memcpy、av_log、av_image_check_size、av_frame_unref、av_packet_split_side_data，使用字符串 "Invalid media type for video "，并访问全局量 LAB_0034156a，根据条件分支处理。
// 名称：avcodec_decode_video2
// 地址：0x3413e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_decode_video2(int param_1,int param_2,int *param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [28];
  int local_5c;

  iVar7 = *(int *)(param_1 + 0x40);
  memcpy(auStack_78,param_4,0x50);
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*(int *)(*(int *)(param_1 + 0xc) + 8) != 0) {
      av_log(param_1,0x10,"Invalid media type for video\n");
      return -0x16;
    }
    *param_3 = 0;
    if (((*(int *)(param_1 + 0x80) == 0) && (*(int *)(param_1 + 0x84) == 0)) ||
       (iVar2 = av_image_check_size(*(int *)(param_1 + 0x80),*(int *)(param_1 + 0x84),0,param_1),
       iVar2 == 0)) {
      av_frame_unref(param_2);
      if (((*(int *)(*(int *)(param_1 + 0xc) + 0x10) << 0x1a < 0) ||
          (*(int *)((int)param_4 + 0x1c) != 0)) ||
         (iVar2 = 0, (*(uint *)(param_1 + 0x330) & 1) != 0)) {
        iVar1 = av_packet_split_side_data(auStack_78);
        iVar2 = FUN_0033fa80(param_1,auStack_78);
        if ((-1 < iVar2) ||
           (av_log(param_1,0x10,"Error applying parameter changes.\n"),
           -1 < *(int *)(param_1 + 0x2b8) << 0x1c)) {
          iVar2 = *(int *)(param_1 + 0x330);
          *(undefined1 **)(*(int *)(param_1 + 0x40) + 0x20) = auStack_78;
          if (iVar2 << 0x1f < 0) {
            iVar2 = FUN_002c1f80(param_1,param_2,param_3,auStack_78);
          }
          else {
            uVar14 = (**(code **)(*(int *)(param_1 + 0xc) + 0x58))
                               (param_1,param_2,param_3,auStack_78);
            iVar2 = (int)uVar14;
            iVar8 = *(int *)(param_1 + 0xb0);
            *(undefined8 *)(param_2 + 0x98) = *(undefined8 *)((int)param_4 + 0x10);
            if (iVar8 == 0) {
              av_frame_set_pkt_pos
                        (param_2,(int)((ulonglong)uVar14 >> 0x20),
                         *(undefined4 *)((int)param_4 + 0x40),*(undefined4 *)((int)param_4 + 0x44));
              iVar8 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
            }
            else {
              iVar8 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
            }
            if (-1 < iVar8 << 0x1e) {
              if (*(int *)(param_2 + 0x7c) == 0) {
                uVar3 = *(undefined4 *)(param_1 + 0xe4);
                *(undefined4 *)(param_2 + 0x7c) = *(undefined4 *)(param_1 + 0xe0);
                *(undefined4 *)(param_2 + 0x80) = uVar3;
              }
              if (*(int *)(param_2 + 0x44) == 0) {
                *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x78);
              }
              if (*(int *)(param_2 + 0x48) == 0) {
                *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x7c);
              }
              if (*(int *)(param_2 + 0x50) == -1) {
                *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x8c);
              }
            }
          }
          uVar3 = avpriv_frame_get_metadatap(param_2);
          uVar4 = av_packet_get_side_data
                            (*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20),0x48,&local_80);
          av_packet_unpack_dictionary(uVar4,local_80,uVar3);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20) = 0;
        if ((iVar1 != 0) && (av_packet_free_side_data(auStack_78), local_5c == iVar2)) {
          iVar2 = *(int *)((int)param_4 + 0x1c);
        }
        if (*param_3 == 0) {
          av_frame_unref(param_2);
        }
        else {
          if ((*(int *)(param_1 + 0x1e8) == 0) &&
             (iVar7 = FUN_0033f7a4(iVar7 + 0x14,param_2), iVar7 < 0)) {
            return iVar7;
          }
          uVar9 = *(uint *)(param_2 + 0x98);
          iVar1 = *(int *)(param_2 + 0x9c);
          uVar5 = *(uint *)(param_2 + 0x90);
          iVar7 = *(int *)(param_2 + 0x94);
          *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
          if (iVar1 == -0x80000000 && uVar9 == 0) {
            if (iVar7 != iVar1 || uVar5 != uVar9) {
              iVar1 = *(int *)(param_1 + 0x3ac);
              uVar6 = *(uint *)(param_1 + 0x398);
              bVar13 = *(uint *)(param_1 + 0x3a8) < uVar5;
              *(uint *)(param_1 + 0x3b0) = uVar5;
              *(int *)(param_1 + 0x3b4) = iVar7;
              *(uint *)(param_1 + 0x3a8) = uVar5;
              *(int *)(param_1 + 0x3ac) = iVar7;
              uVar9 = (uint)((int)((iVar1 - iVar7) - (uint)bVar13) < 0 ==
                            (SBORROW4(iVar1,iVar7) != SBORROW4(iVar1 - iVar7,(uint)bVar13)));
              *(uint *)(param_1 + 0x398) = uVar6 + uVar9;
              *(uint *)(param_1 + 0x39c) = *(int *)(param_1 + 0x39c) + (uint)CARRY4(uVar6,uVar9);
              av_frame_set_best_effort_timestamp(param_2,iVar7,uVar5,iVar7);
              goto LAB_0034156a;
            }
          }
          else {
            uVar6 = *(uint *)(param_1 + 0x3b0);
            iVar8 = *(int *)(param_1 + 0x3b4);
            *(uint *)(param_1 + 0x3b0) = uVar9;
            *(int *)(param_1 + 0x3b4) = iVar1;
            bVar13 = uVar6 < uVar9;
            uVar10 = (uint)((int)((iVar8 - iVar1) - (uint)bVar13) < 0 ==
                           (SBORROW4(iVar8,iVar1) != SBORROW4(iVar8 - iVar1,(uint)bVar13)));
            uVar6 = *(uint *)(param_1 + 0x3a0) + uVar10;
            iVar8 = *(int *)(param_1 + 0x3a4) + (uint)CARRY4(*(uint *)(param_1 + 0x3a0),uVar10);
            *(uint *)(param_1 + 0x3a0) = uVar6;
            *(int *)(param_1 + 0x3a4) = iVar8;
            if (iVar7 == -0x80000000 && uVar5 == 0) {
              *(uint *)(param_1 + 0x3a8) = uVar9;
              *(int *)(param_1 + 0x3ac) = iVar1;
              uVar5 = uVar9;
              iVar7 = iVar1;
            }
            else {
              uVar10 = *(uint *)(param_1 + 0x3a8);
              iVar12 = *(int *)(param_1 + 0x3ac);
              *(uint *)(param_1 + 0x3a8) = uVar5;
              *(int *)(param_1 + 0x3ac) = iVar7;
              bVar13 = uVar10 < uVar5;
              uVar10 = (uint)((int)((iVar12 - iVar7) - (uint)bVar13) < 0 ==
                             (SBORROW4(iVar12,iVar7) != SBORROW4(iVar12 - iVar7,(uint)bVar13)));
              uVar11 = *(uint *)(param_1 + 0x398) + uVar10;
              iVar12 = *(int *)(param_1 + 0x39c) + (uint)CARRY4(*(uint *)(param_1 + 0x398),uVar10);
              *(uint *)(param_1 + 0x398) = uVar11;
              *(int *)(param_1 + 0x39c) = iVar12;
              if ((int)((iVar8 - iVar12) - (uint)(uVar6 < uVar11)) < 0 !=
                  (SBORROW4(iVar8,iVar12) != SBORROW4(iVar8 - iVar12,(uint)(uVar6 < uVar11)))) {
                uVar5 = uVar9;
                iVar7 = iVar1;
              }
            }
          }
          av_frame_set_best_effort_timestamp(param_2,iVar7,uVar5,iVar7);
        }
      }
LAB_0034156a:
      if ((*(int *)(param_2 + 0x40) != 0) && (*(int *)(param_2 + 0x40) != param_2)) {
        av_log(0,0,"Assertion %s failed at %s:%d\n",
               "!picture->extended_data || picture->extended_data == picture->data",
               "libavcodec/utils.c",0x95b);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (*(int *)(param_1 + 0x380) < 1) {
        return iVar2;
      }
      if (*(int *)(param_1 + 900) < 1) {
        return iVar2;
      }
      av_mul_q(&local_80,*(undefined4 *)(param_1 + 0x380),*(undefined4 *)(param_1 + 900),
               *(undefined4 *)(param_1 + 0x70),1);
      *(undefined4 *)(param_1 + 0x68) = uStack_7c;
      *(undefined4 *)(param_1 + 0x6c) = local_80;
      return iVar2;
    }
  }
  return -0x16;
}
