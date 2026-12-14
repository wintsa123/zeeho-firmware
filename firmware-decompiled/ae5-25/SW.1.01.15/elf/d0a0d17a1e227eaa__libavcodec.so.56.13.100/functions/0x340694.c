// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_image_check_size、av_log、thunk_FUN_00340468、FUN_00340468、av_mallocz，使用字符串 "video_get_buffer: image parameters invalid "，并访问全局量 LAB_003406ee，根据条件分支处理。
// 名称：FUN_00340694
// 地址：0x340694
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00340694(void *param_1,void *param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  void *__dest;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  sbyte sVar14;
  void *local_30;
  int local_2c [2];

  iVar12 = *(int *)((int)param_1 + 0x2c8);
  if (*(int *)((int)param_1 + 8) == 0) {
    iVar3 = av_image_check_size(*(undefined4 *)((int)param_1 + 0x78),
                                *(undefined4 *)((int)param_1 + 0x7c),0,param_1);
    if ((iVar3 < 0) || (*(int *)((int)param_1 + 0x8c) < 0)) {
      iVar3 = -0x16;
      av_log(param_1,0x10,"video_get_buffer: image parameters invalid\n");
      goto LAB_003406ee;
    }
    if ((*(int *)((int)param_1 + 8) != 0) ||
       ((0 < *(int *)((int)param_2 + 0x44) && (0 < *(int *)((int)param_2 + 0x48)))))
    goto LAB_003406aa;
    iVar3 = -(-*(int *)((int)param_1 + 0x80) >> (*(uint *)((int)param_1 + 800) & 0xff));
    iVar7 = -(-*(int *)((int)param_1 + 0x84) >> (*(uint *)((int)param_1 + 800) & 0xff));
    iVar13 = *(int *)((int)param_1 + 0x78);
    if (*(int *)((int)param_1 + 0x78) < iVar3) {
      iVar13 = iVar3;
    }
    if (iVar7 < *(int *)((int)param_1 + 0x7c)) {
      iVar7 = *(int *)((int)param_1 + 0x7c);
    }
    *(int *)((int)param_2 + 0x44) = iVar13;
    *(int *)((int)param_2 + 0x48) = iVar7;
    bVar1 = false;
  }
  else {
LAB_003406aa:
    bVar1 = true;
  }
  iVar3 = thunk_FUN_00340468(param_1,param_2);
  if ((iVar3 < 0) || (iVar3 = FUN_00340468(param_1,param_2), iVar3 < 0)) goto LAB_003406ee;
  if ((iVar12 == 0) || (pcVar4 = *(code **)(iVar12 + 0x18), pcVar4 == (code *)0x0)) {
    pcVar4 = *(code **)((int)param_1 + 0x1d8);
    if (pcVar4 != (code *)0x0) {
      local_30 = (void *)0x0;
      local_2c[0] = 0;
      if (param_3 << 0x1f < 0) {
        *(undefined4 *)((int)param_2 + 0xac) = 1;
      }
      iVar3 = (*pcVar4)(param_1,param_2);
      if (iVar3 < 0) goto LAB_003406ee;
      if (*(int *)((int)param_2 + 0x168) != 0) goto LAB_0034072c;
      __dest = (void *)av_mallocz(0x9b8);
      local_30 = __dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,param_1,0x3d8);
        memcpy((void *)((int)__dest + 0x3d8),param_2,0x1e0);
        local_2c[0] = av_buffer_create(0,0,&LAB_0033f734_1,__dest,0);
        if (local_2c[0] != 0) {
          if (*(int *)((int)param_1 + 8) != 0) {
            iVar12 = av_sample_fmt_is_planar();
            if (iVar12 == 0) {
              uVar11 = 1;
LAB_00340832:
              uVar8 = 0;
              piVar10 = (int *)((int)param_2 + 0x168);
              do {
                iVar12 = av_buffer_ref(local_2c[0]);
                if (iVar12 == 0) goto LAB_0034086e;
                iVar3 = uVar8 * 4;
                uVar8 = uVar8 + 1;
                iVar12 = av_buffer_create(*(undefined4 *)(*(int *)((int)param_2 + 0x40) + iVar3),
                                          *(undefined4 *)((int)param_2 + 0x20),0x33f755,iVar12,0);
                *piVar10 = iVar12;
                if (iVar12 == 0) goto LAB_0034090a;
                piVar10 = piVar10 + 1;
              } while (uVar8 < uVar11);
            }
            else {
              uVar11 = *(uint *)((int)param_1 + 0x1a0);
              if (8 < uVar11) {
                iVar12 = uVar11 - 8;
                *(int *)((int)param_2 + 0x18c) = iVar12;
                uVar11 = FUN_003e7a88(0x7fffffff,iVar12);
                if (uVar11 < 5) {
                  *(undefined4 *)((int)param_2 + 0x188) = 0;
                  iVar3 = -0xc;
                  goto LAB_00340872;
                }
                iVar12 = av_malloc(iVar12 * 4);
                *(int *)((int)param_2 + 0x188) = iVar12;
                if (iVar12 == 0) goto LAB_0034086e;
                uVar11 = 8;
                goto LAB_00340832;
              }
              if (uVar11 != 0) goto LAB_00340832;
            }
            if (0 < *(int *)((int)param_2 + 0x18c)) {
              iVar12 = 0;
              do {
                iVar3 = av_buffer_ref(local_2c[0]);
                if (iVar3 == 0) goto LAB_0034086e;
                iVar13 = *(int *)((int)param_2 + 0x188);
                uVar5 = av_buffer_create(*(undefined4 *)
                                          (*(int *)((int)param_2 + 0x40) + iVar12 * 4 + 0x20),
                                         *(undefined4 *)((int)param_2 + 0x20),0x33f755,iVar3,0);
                iVar7 = *(int *)((int)param_2 + 0x188);
                *(undefined4 *)(iVar13 + iVar12 * 4) = uVar5;
                iVar3 = iVar12 * 4;
                iVar12 = iVar12 + 1;
                if (*(int *)(iVar7 + iVar3) == 0) goto LAB_0034090a;
              } while (iVar12 < *(int *)((int)param_2 + 0x18c));
            }
LAB_00340902:
            av_buffer_unref(local_2c);
LAB_0034072c:
            uVar5 = *(undefined4 *)((int)param_1 + 0x7c);
            *(undefined4 *)((int)param_2 + 0x44) = *(undefined4 *)((int)param_1 + 0x78);
            *(undefined4 *)((int)param_2 + 0x48) = uVar5;
            return 0;
          }
          iVar12 = av_pix_fmt_desc_get(*(undefined4 *)((int)param_2 + 0x50));
          iVar3 = av_pix_fmt_count_planes(*(undefined4 *)((int)param_2 + 0x50));
          if (iVar12 == 0) {
LAB_00340920:
            iVar3 = -0x16;
            goto LAB_00340872;
          }
          if ((int)((uint)*(byte *)(iVar12 + 7) << 0x1c) < 0) {
            iVar3 = 1;
          }
          else if (iVar3 < 1) goto LAB_00340920;
          sVar14 = 0;
          puVar9 = (undefined4 *)((int)param_2 + -4);
          uVar11 = 0;
          while( true ) {
            iVar6 = *(int *)((int)param_2 + 0x48);
            iVar13 = puVar9[9];
            iVar7 = av_buffer_ref(local_2c[0]);
            if (iVar7 == 0) break;
            puVar2 = puVar9 + 1;
            iVar7 = av_buffer_create(*puVar2,iVar13 * (iVar6 >> sVar14),0x33f755,iVar7,0);
            uVar8 = uVar11 + 1;
            sVar14 = 0;
            puVar9[0x5b] = iVar7;
            if (iVar7 == 0) goto LAB_0034090a;
            if (iVar3 <= (int)uVar8) goto LAB_00340902;
            bVar1 = uVar11 < 2;
            puVar9 = puVar2;
            uVar11 = uVar8;
            if (bVar1) {
              sVar14 = *(sbyte *)(iVar12 + 6);
            }
          }
        }
      }
LAB_0034086e:
      iVar3 = -0xc;
      goto LAB_00340872;
    }
    iVar3 = (**(code **)((int)param_1 + 0x1e4))(param_1,param_2,param_3);
  }
  else {
    iVar3 = (*pcVar4)(param_1,param_2);
  }
  if (!bVar1 && *(int *)((int)param_1 + 8) == 0) {
    uVar5 = *(undefined4 *)((int)param_1 + 0x7c);
    *(undefined4 *)((int)param_2 + 0x44) = *(undefined4 *)((int)param_1 + 0x78);
    *(undefined4 *)((int)param_2 + 0x48) = uVar5;
  }
  if (-1 < iVar3) {
    return iVar3;
  }
  goto LAB_003406ee;
LAB_0034090a:
  iVar3 = -0xc;
  av_frame_unref(param_2);
LAB_00340872:
  (**(code **)((int)param_1 + 0x1dc))(param_1,param_2);
  av_freep(&local_30);
  av_buffer_unref(local_2c);
LAB_003406ee:
  av_log(param_1,0x10,"get_buffer() failed\n");
  return iVar3;
}
