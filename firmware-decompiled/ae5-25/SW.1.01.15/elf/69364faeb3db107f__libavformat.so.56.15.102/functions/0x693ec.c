// 功能：实现 av_write_trailer：中止执行流程或报告断言失败；调用 FUN_00068e68、avio_flush、av_rescale_q、av_rescale_q_rnd、snprintf，使用字符串 "%lld"，并访问全局量 LAB_0006961e，根据条件分支处理。
// 名称：av_write_trailer
// 地址：0x693ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int av_write_trailer(int param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;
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

  do {
    pcVar8 = *(code **)(*(int *)(param_1 + 8) + 0x3c);
    if (pcVar8 == (code *)0x0) {
      iVar5 = FUN_00068e68(param_1,auStack_78,0,1);
    }
    else {
      iVar5 = (*pcVar8)(param_1,auStack_78,0,1);
    }
    if (iVar5 < 0) {
LAB_0006961e:
      pcVar8 = *(code **)(*(int *)(param_1 + 8) + 0x38);
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(param_1);
        if (*(int *)(param_1 + 0x10) != 0) {
          avio_flush();
        }
        goto LAB_000695bc;
      }
      iVar9 = *(int *)(param_1 + 0x10);
      if (iVar9 != 0) goto LAB_000695aa;
      goto LAB_000695bc;
    }
    if (iVar5 == 0) {
      pcVar8 = *(code **)(*(int *)(param_1 + 8) + 0x38);
      if (pcVar8 != (code *)0x0) goto LAB_0006959c;
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_00069742;
      avio_flush();
      goto LAB_000695b2;
    }
    lVar2 = local_68;
    if (*(int *)(param_1 + 0x550) != 0 || *(int *)(param_1 + 0x554) != 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + local_58 * 4);
      local_98 = 1;
      uStack_94 = 1000000;
      lVar12 = av_rescale_q(*(int *)(param_1 + 0x550),*(int *)(param_1 + 0x554),1,1000000,
                            *(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c));
      if (local_68 != -0x8000000000000000) {
        local_68 = lVar12 + local_68;
      }
      lVar2 = local_68;
      if (local_70 != -0x8000000000000000) {
        local_70 = lVar12 + local_70;
      }
    }
    local_68._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
    local_68._0_4_ = (int)lVar2;
    lVar12 = lVar2;
    if (0 < *(int *)(param_1 + 0x4ac)) {
      local_a8 = *(int *)(param_1 + 0x520);
      iStack_a4 = *(int *)(param_1 + 0x524);
      iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + local_58 * 4);
      plVar1 = (longlong *)(iVar5 + 0x1e8);
      iVar9 = *(int *)plVar1;
      iVar10 = *(int *)(iVar5 + 0x1ec);
      lVar3 = *plVar1;
      lVar4 = *plVar1;
      lVar13 = *plVar1;
      local_68 = lVar2;
      if (iStack_a4 == -0x80000000 && local_a8 == 0) {
        if (lVar2 == -0x8000000000000000) goto LAB_00069646;
        lVar3 = *plVar1;
        if (*(int *)(param_1 + 0x4ac) == 2 || lVar2 < 0) {
          local_a8 = -(int)local_68;
          iStack_a4 = -local_68._4_4_ - (uint)((int)local_68 != 0);
          *(int *)(param_1 + 0x520) = local_a8;
          *(int *)(param_1 + 0x524) = iStack_a4;
          uVar6 = *(undefined4 *)(iVar5 + 0x2c);
          *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(iVar5 + 0x28);
          *(undefined4 *)(param_1 + 0x52c) = uVar6;
          lVar3 = lVar4;
          if (iVar9 == 0 && iVar10 == 0) goto LAB_0006969e;
        }
LAB_000694d0:
        lVar2 = lVar3 + lVar2;
        lVar12 = lVar2;
        if (local_70 != -0x8000000000000000) goto LAB_000694e8;
      }
      else {
        if (iVar9 == 0 && iVar10 == 0) {
LAB_0006969e:
          lVar13 = av_rescale_q_rnd(local_a8,iStack_a4,*(undefined4 *)(param_1 + 0x528),
                                    *(undefined4 *)(param_1 + 0x52c),*(undefined4 *)(iVar5 + 0x28),
                                    *(undefined4 *)(iVar5 + 0x2c),3);
          *(longlong *)(iVar5 + 0x1e8) = lVar13;
        }
        lVar12 = local_68;
        lVar3 = lVar13;
        if (lVar2 != -0x8000000000000000) goto LAB_000694d0;
LAB_00069646:
        if (local_70 == -0x8000000000000000) goto LAB_0006950e;
        lVar2 = -0x8000000000000000;
LAB_000694e8:
        local_70 = lVar3 + local_70;
      }
      uVar7 = (int)((ulonglong)lVar2 >> 0x20) + 0x7fffffff + (uint)((int)lVar2 != 0);
      bVar11 = uVar7 < 0x80000000;
      if (uVar7 == 0x7fffffff) {
        bVar11 = (int)lVar2 != 0;
      }
      if (bVar11) {
        uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_98 = 0;
        local_88 = 0;
        local_80 = 0;
        uStack_84 = uStack_94;
        uStack_7c = uStack_94;
        local_68 = lVar12;
        snprintf((char *)&local_98,0x20,"%lld",lVar2);
        av_log(param_1,0x18,
               "Packets poorly interleaved, failed to avoid negative timestamp %s in stream %d.\nTry -max_interleave_delta 0 as a possible workaround.\n"
               ,&local_98,local_58);
        lVar12 = local_68;
      }
    }
LAB_0006950e:
    local_68 = lVar12;
    iVar9 = av_packet_split_side_data(auStack_78);
    if (local_54 << 0x12 < 0) {
      local_98 = local_60;
      if (iStack_5c != -0x55555374) {
        av_log(0,0,"Assertion %s failed at %s:%d\n",
               "pkt->size == ((-0x7fffffff - 1) / 3 * 2 + (int)sizeof(AVFrame))","libavformat/mux.c"
               ,0x252);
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
      if (iVar9 != 0) {
LAB_00069608:
        av_packet_merge_side_data(auStack_78);
      }
LAB_00069614:
      if (iVar5 < 0) {
LAB_00069618:
        av_free_packet(auStack_78);
        goto LAB_0006961e;
      }
    }
    else {
      if (iVar5 < 0) {
        if (iVar9 != 0) {
          av_packet_merge_side_data(auStack_78);
          goto LAB_00069614;
        }
        goto LAB_00069618;
      }
      if (*(int *)(param_1 + 0x43c) << 0x16 < 0) {
        avio_flush();
      }
      if (iVar9 != 0) goto LAB_00069608;
    }
    iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + local_58 * 4);
    uVar7 = *(uint *)(iVar9 + 0x40);
    *(uint *)(iVar9 + 0x40) = uVar7 + 1;
    *(uint *)(iVar9 + 0x44) = *(int *)(iVar9 + 0x44) + (uint)(0xfffffffe < uVar7);
    av_free_packet(auStack_78);
    iVar9 = *(int *)(param_1 + 0x10);
  } while ((iVar9 == 0) || (*(int *)(iVar9 + 0x4c) == 0));
  pcVar8 = *(code **)(*(int *)(param_1 + 8) + 0x38);
  if (pcVar8 == (code *)0x0) {
LAB_000695aa:
    avio_flush(iVar9);
    if (iVar5 != 0) goto LAB_000695bc;
LAB_000695b2:
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x4c);
      goto LAB_000695bc;
    }
  }
  else {
LAB_0006959c:
    iVar5 = (*pcVar8)(param_1);
    iVar9 = *(int *)(param_1 + 0x10);
    if (iVar9 != 0) goto LAB_000695aa;
    if (iVar5 != 0) goto LAB_000695bc;
  }
LAB_00069742:
  iVar5 = 0;
LAB_000695bc:
  uVar7 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      av_freep(*(int *)(*(int *)(param_1 + 0x1c) + uVar7 * 4) + 0xc);
      iVar9 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      av_freep(*(int *)(*(int *)(param_1 + 0x1c) + iVar9) + 0x198);
    } while (uVar7 < *(uint *)(param_1 + 0x18));
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x24) != 0) {
    av_opt_free(*(undefined4 *)(param_1 + 0xc));
  }
  av_freep(param_1 + 0xc);
  return iVar5;
}
