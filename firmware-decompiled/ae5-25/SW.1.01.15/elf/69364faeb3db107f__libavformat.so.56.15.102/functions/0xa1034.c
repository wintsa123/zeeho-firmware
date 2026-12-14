// 功能：实现 av_seek_frame：中止执行流程或报告断言失败；调用 avformat_seek_file、FUN_0009e404、avio_size、SBORROW4、avio_seek，使用字符串 "seek_frame_generic failed as this stream seem…"，并访问全局量 LAB_000a10aa，根据条件分支处理。
// 名称：av_seek_frame
// 地址：0xa1034
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int av_seek_frame(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined1 auStack_78 [16];
  uint local_68;
  int iStack_64;
  int local_58;
  int local_54;

  lVar15 = CONCAT44(param_4,param_3);
  iVar2 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar2 + 0x48) != 0) && (*(int *)(iVar2 + 0x38) == 0)) {
    if ((param_5 & 1) == 0) {
      iVar4 = param_4;
      uVar8 = param_3;
      uVar6 = 0xffffffff;
      iVar2 = 0x7fffffff;
    }
    else {
      uVar8 = 0;
      iVar4 = -0x80000000;
      uVar6 = param_3;
      iVar2 = param_4;
    }
    iVar2 = avformat_seek_file(param_1,param_2,uVar8,iVar4,param_3,param_4,uVar6,iVar2,
                               param_5 & 0xfffffffe);
    return iVar2;
  }
  if ((param_5 & 2) != 0) {
    if (*(int *)(iVar2 + 8) << 0x10 < 0) {
      return -1;
    }
    FUN_0009e404(param_1);
    uVar8 = *(uint *)(param_1 + 0x500);
    iVar2 = *(int *)(param_1 + 0x504);
    lVar1 = *(longlong *)(param_1 + 0x500);
    lVar13 = avio_size(*(undefined4 *)(param_1 + 0x10));
    bVar12 = param_3 < uVar8;
    if ((int)((param_4 - iVar2) - (uint)bVar12) < 0 ==
        (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)bVar12))) {
      lVar1 = lVar13 + -1;
      iVar2 = (int)((ulonglong)lVar1 >> 0x20);
      bVar12 = param_3 < (uint)lVar1;
      if ((int)((param_4 - iVar2) - (uint)bVar12) < 0 !=
          (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)bVar12))) {
        lVar1 = lVar15;
      }
    }
    avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0);
    *(undefined4 *)(param_1 + 0x534) = 1;
    goto LAB_000a10aa;
  }
  if (param_2 < 0) {
    param_2 = av_find_default_stream_index(param_1);
    if (param_2 < 0) {
      return -1;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    iVar4 = *(int *)(iVar2 + 0x2c);
    lVar15 = av_rescale(param_3,param_4,iVar4,iVar4 >> 0x1f,
                        (longlong)*(int *)(iVar2 + 0x28) * 1000000);
    iVar2 = *(int *)(param_1 + 4);
  }
  iVar4 = (int)((ulonglong)lVar15 >> 0x20);
  uVar8 = (uint)lVar15;
  if (*(int *)(iVar2 + 0x38) != 0) {
    FUN_0009e404(param_1);
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x38))(param_1,param_2,uVar8,iVar4,param_5);
    if (-1 < iVar2) goto LAB_000a10aa;
    iVar2 = *(int *)(param_1 + 4);
  }
  if (*(int *)(iVar2 + 0x3c) == 0) {
    uVar6 = *(uint *)(iVar2 + 8);
LAB_000a10f2:
    if ((uVar6 & 0x4000) != 0) {
      return -1;
    }
    FUN_0009e404(param_1);
    iVar11 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    uVar14 = av_index_search_timestamp(iVar11,*(int *)(param_1 + 0x1c),uVar8,iVar4,param_5);
    iVar2 = (int)uVar14;
    iVar3 = *(int *)(iVar11 + 0x19c);
    if (iVar2 < 0) {
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar11 + 0x198);
        iVar7 = *(int *)(iVar2 + 0xc);
        bVar12 = uVar8 < *(uint *)(iVar2 + 8);
        if ((int)((iVar4 - iVar7) - (uint)bVar12) < 0 !=
            (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)bVar12))) {
          return -1;
        }
        goto LAB_000a1192;
      }
LAB_000a124e:
      lVar15 = avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar14 >> 0x20),
                         *(undefined4 *)(param_1 + 0x500),*(undefined4 *)(param_1 + 0x504),0);
      iVar2 = (int)lVar15;
      if (lVar15 < 0) goto LAB_000a126e;
LAB_000a11c8:
      iVar2 = 0;
      while( true ) {
        do {
          do {
            uVar14 = av_read_frame(param_1,auStack_78);
            uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
          } while ((int)uVar14 == -0xb);
          if ((int)uVar14 < 0) goto LAB_000a12be;
          av_free_packet(auStack_78);
        } while ((param_2 != local_58) ||
                ((int)((iVar4 - iStack_64) - (uint)(uVar8 < local_68)) < 0 ==
                 (SBORROW4(iVar4,iStack_64) != SBORROW4(iVar4 - iStack_64,(uint)(uVar8 < local_68)))
                ));
        uVar5 = extraout_r1;
        if (local_54 << 0x1f < 0) goto LAB_000a12be;
        if ((1000 < iVar2) && (*(int *)(*(int *)(iVar11 + 8) + 0x30) != 0x85)) break;
        iVar2 = iVar2 + 1;
      }
      av_log(param_1,0x10,
             "seek_frame_generic failed as this stream seems to contain no keyframes after the target timestamp, %d non keyframes found\n"
            );
      uVar5 = extraout_r1_00;
LAB_000a12be:
      iVar2 = av_index_search_timestamp(iVar11,uVar5,uVar8,iVar4,param_5);
      if (iVar2 < 0) {
        return -1;
      }
    }
    else if (iVar2 == iVar3 + -1) {
      if (iVar3 == 0) goto LAB_000a124e;
      iVar2 = *(int *)(iVar11 + 0x198);
      if (iVar2 == 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","st->index_entries","libavformat/utils.c",0x7eb)
        ;
                    /* WARNING: Subroutine does not return */
        abort();
      }
LAB_000a1192:
      iVar3 = iVar3 * 0x18 + iVar2;
      lVar15 = avio_seek(*(undefined4 *)(param_1 + 0x10),iVar2,*(undefined4 *)(iVar3 + -0x18),
                         *(undefined4 *)(iVar3 + -0x14),0);
      iVar2 = (int)lVar15;
      if (lVar15 < 0) goto LAB_000a126e;
      FUN_0009e558(param_1,iVar11,*(undefined4 *)(iVar3 + -0x10),*(undefined4 *)(iVar3 + -0xc));
      goto LAB_000a11c8;
    }
    FUN_0009e404(param_1);
    pcVar9 = *(code **)(*(int *)(param_1 + 4) + 0x38);
    if ((pcVar9 != (code *)0x0) &&
       (iVar4 = (*pcVar9)(param_1,param_2,uVar8,iVar4,param_5), -1 < iVar4)) goto LAB_000a10aa;
    puVar10 = (undefined4 *)(iVar2 * 0x18 + *(int *)(iVar11 + 0x198));
    lVar15 = avio_seek(*(undefined4 *)(param_1 + 0x10),0,*puVar10,puVar10[1],0);
    iVar2 = (int)lVar15;
    if (-1 < lVar15) {
      FUN_0009e558(param_1,iVar11,puVar10[2],puVar10[3]);
      goto LAB_000a10aa;
    }
  }
  else {
    uVar6 = *(uint *)(iVar2 + 8);
    if ((int)(uVar6 << 0x12) < 0) goto LAB_000a10f2;
    FUN_0009e404(param_1);
    iVar2 = FUN_0009f080(param_1,param_2,uVar8,iVar4,param_5);
  }
LAB_000a126e:
  if (iVar2 < 0) {
    return iVar2;
  }
LAB_000a10aa:
  iVar2 = avformat_queue_attached_pictures(param_1);
  return iVar2;
}
