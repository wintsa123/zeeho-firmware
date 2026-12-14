// 功能：实现 av_interleaved_write_frame：中止执行流程或报告断言失败；调用 av_free_packet、memset、av_init_packet、av_rescale_q、av_rescale_q_rnd，使用字符串 "%lld"，并访问全局量 LAB_00069092，根据条件分支处理。
// 名称：av_interleaved_write_frame
// 地址：0x69040
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int av_interleaved_write_frame(int param_1,void *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  int local_a8;
  int iStack_a4;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  int iStack_5c;
  int local_58;
  int local_54;

  if (param_2 == (void *)0x0) {
    iVar6 = *(int *)(param_1 + 8);
    uVar11 = 1;
LAB_00069092:
    pcVar9 = *(code **)(iVar6 + 0x3c);
    if (pcVar9 == (code *)0x0) goto LAB_0006924e;
LAB_000690ba:
    iVar6 = (*pcVar9)(param_1,auStack_78,param_2,uVar11);
    if (param_2 == (void *)0x0) goto LAB_000690d6;
    av_free_packet(param_2);
    do {
      memset(param_2,0,0x50);
      av_init_packet(param_2);
LAB_000690d6:
      do {
        if (iVar6 < 1) {
          return iVar6;
        }
        lVar2 = local_68;
        if (*(int *)(param_1 + 0x550) != 0 || *(int *)(param_1 + 0x554) != 0) {
          iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + local_58 * 4);
          local_98 = 1;
          uStack_94 = 1000000;
          lVar13 = av_rescale_q(*(int *)(param_1 + 0x550),*(int *)(param_1 + 0x554),1,1000000,
                                *(undefined4 *)(iVar6 + 0x28),*(undefined4 *)(iVar6 + 0x2c));
          if (local_68 != -0x8000000000000000) {
            local_68 = lVar13 + local_68;
          }
          lVar2 = local_68;
          if (local_70 != -0x8000000000000000) {
            local_70 = lVar13 + local_70;
          }
        }
        local_68._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
        local_68._0_4_ = (int)lVar2;
        lVar13 = lVar2;
        if (0 < *(int *)(param_1 + 0x4ac)) {
          local_a8 = *(int *)(param_1 + 0x520);
          iStack_a4 = *(int *)(param_1 + 0x524);
          iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + local_58 * 4);
          plVar1 = (longlong *)(iVar6 + 0x1e8);
          iVar5 = *(int *)plVar1;
          iVar10 = *(int *)(iVar6 + 0x1ec);
          lVar3 = *plVar1;
          lVar4 = *plVar1;
          lVar14 = *plVar1;
          local_68 = lVar2;
          if (iStack_a4 == -0x80000000 && local_a8 == 0) {
            if (lVar2 != -0x8000000000000000) {
              lVar3 = *plVar1;
              if (*(int *)(param_1 + 0x4ac) == 2 || lVar2 < 0) {
                local_a8 = -(int)local_68;
                iStack_a4 = -local_68._4_4_ - (uint)((int)local_68 != 0);
                *(int *)(param_1 + 0x520) = local_a8;
                *(int *)(param_1 + 0x524) = iStack_a4;
                uVar7 = *(undefined4 *)(iVar6 + 0x2c);
                *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(iVar6 + 0x28);
                *(undefined4 *)(param_1 + 0x52c) = uVar7;
                lVar3 = lVar4;
                if (iVar5 == 0 && iVar10 == 0) goto LAB_000692ee;
              }
              goto LAB_00069184;
            }
LAB_00069290:
            if (local_70 == -0x8000000000000000) goto LAB_000691c4;
            lVar2 = -0x8000000000000000;
LAB_0006919e:
            local_70 = lVar3 + local_70;
          }
          else {
            if (iVar5 == 0 && iVar10 == 0) {
LAB_000692ee:
              lVar14 = av_rescale_q_rnd(local_a8,iStack_a4,*(undefined4 *)(param_1 + 0x528),
                                        *(undefined4 *)(param_1 + 0x52c),
                                        *(undefined4 *)(iVar6 + 0x28),*(undefined4 *)(iVar6 + 0x2c),
                                        3);
              *(longlong *)(iVar6 + 0x1e8) = lVar14;
            }
            lVar13 = local_68;
            lVar3 = lVar14;
            if (lVar2 == -0x8000000000000000) goto LAB_00069290;
LAB_00069184:
            lVar2 = lVar3 + lVar2;
            lVar13 = lVar2;
            if (local_70 != -0x8000000000000000) goto LAB_0006919e;
          }
          uVar8 = (int)((ulonglong)lVar2 >> 0x20) + 0x7fffffff + (uint)((int)lVar2 != 0);
          bVar12 = uVar8 < 0x80000000;
          if (uVar8 == 0x7fffffff) {
            bVar12 = (int)lVar2 != 0;
          }
          if (bVar12) {
            uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_98 = 0;
            local_88 = 0;
            local_80 = 0;
            uStack_84 = uStack_94;
            uStack_7c = uStack_94;
            local_68 = lVar13;
            snprintf((char *)&local_98,0x20,"%lld",lVar2);
            av_log(param_1,0x18,
                   "Packets poorly interleaved, failed to avoid negative timestamp %s in stream %d.\nTry -max_interleave_delta 0 as a possible workaround.\n"
                   ,&local_98,local_58);
            lVar13 = local_68;
          }
        }
LAB_000691c4:
        local_68 = lVar13;
        iVar6 = av_packet_split_side_data(auStack_78);
        if (local_54 << 0x12 < 0) {
          local_98 = local_60;
          if (iStack_5c != -0x55555374) {
            av_log(0,0,"Assertion %s failed at %s:%d\n",
                   "pkt->size == ((-0x7fffffff - 1) / 3 * 2 + (int)sizeof(AVFrame))",
                   "libavformat/mux.c",0x252);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          iVar5 = (**(code **)(*(int *)(param_1 + 8) + 0x4c))(param_1,local_58,&local_98,0);
          av_frame_free(&local_98);
        }
        else {
          iVar5 = (**(code **)(*(int *)(param_1 + 8) + 0x34))(param_1,auStack_78);
        }
        if ((*(int *)(param_1 + 0x4e0) == 0) || (*(int *)(param_1 + 0x10) == 0)) {
          if (iVar6 != 0) {
LAB_00069264:
            av_packet_merge_side_data(auStack_78);
          }
LAB_00069270:
          if (iVar5 < 0) {
LAB_00069274:
            av_free_packet(auStack_78);
            return iVar5;
          }
        }
        else {
          if (iVar5 < 0) {
            if (iVar6 == 0) goto LAB_00069274;
            av_packet_merge_side_data(auStack_78);
            goto LAB_00069270;
          }
          if (*(int *)(param_1 + 0x43c) << 0x16 < 0) {
            avio_flush();
          }
          if (iVar6 != 0) goto LAB_00069264;
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + local_58 * 4);
        uVar8 = *(uint *)(iVar6 + 0x40);
        *(uint *)(iVar6 + 0x40) = uVar8 + 1;
        *(uint *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x44) + (uint)(0xfffffffe < uVar8);
        av_free_packet(auStack_78);
        if ((*(int *)(param_1 + 0x10) != 0) &&
           (iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x4c), iVar6 != 0)) {
          return iVar6;
        }
        param_2 = (void *)0x0;
        pcVar9 = *(code **)(*(int *)(param_1 + 8) + 0x3c);
        if (pcVar9 != (code *)0x0) goto LAB_000690ba;
LAB_0006924e:
        iVar6 = FUN_00068e68();
      } while (param_2 == (void *)0x0);
    } while( true );
  }
  uVar8 = *(uint *)((int)param_2 + 0x20);
  if (((int)uVar8 < 0) || (*(uint *)(param_1 + 0x18) <= uVar8)) {
    iVar5 = -0x16;
    av_log(param_1,0x10,"Invalid packet stream index: %d\n");
  }
  else {
    iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + uVar8 * 4);
    if (*(int *)(*(int *)(iVar6 + 8) + 8) != 4) {
      iVar5 = FUN_00067794(param_1,iVar6,param_2);
      if (iVar5 < 0) {
        iVar6 = *(int *)(param_1 + 8);
        if (-1 < *(int *)(iVar6 + 0x1c) << 0x18) goto LAB_00069368;
      }
      else {
        iVar6 = *(int *)(param_1 + 8);
        if ((*(int *)((int)param_2 + 0x14) == -0x80000000 && *(int *)((int)param_2 + 0x10) == 0) &&
           (-1 < *(int *)(iVar6 + 0x1c) << 0x18)) {
          iVar5 = -0x16;
          goto LAB_00069368;
        }
      }
      uVar11 = 0;
      goto LAB_00069092;
    }
    iVar5 = -0x16;
    av_log(param_1,0x10,"Received a packet for an attachment stream.\n");
  }
LAB_00069368:
  av_packet_unref(param_2);
  return iVar5;
}
