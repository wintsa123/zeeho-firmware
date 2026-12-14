// 功能：实现 avcodec_encode_audio2：转换、编码或序列化数据；调用 av_free_packet、av_init_packet、av_sample_fmt_is_planar、av_log、av_frame_alloc，使用字符串 "Encoding to a planar sample format, with more…"，并访问全局量 LAB_00340dee，根据条件分支处理。
// 名称：avcodec_encode_audio2
// 地址：0x340db8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_encode_audio2(int param_1,int *param_2,void *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  void *__dest;
  void *__dest_00;
  int iVar9;
  int local_40;
  int iStack_3c;
  void *local_34;
  void *local_30;
  undefined4 uStack_2c;

  iVar4 = *param_2;
  iVar1 = *(int *)(param_1 + 0xc);
  iVar5 = param_2[0xd];
  __dest_00 = (void *)param_2[6];
  iVar9 = param_2[7];
  *param_4 = 0;
  uVar6 = *(uint *)(iVar1 + 0x10);
  local_34 = (void *)0x0;
  if ((uVar6 & 0x20) == 0) {
    if (param_3 == (void *)0x0) {
      av_free_packet(param_2);
      av_init_packet(param_2);
      return 0;
    }
LAB_00340dee:
    __dest = (void *)0x0;
    if (*(int *)((int)param_3 + 0x40) == 0) {
      iVar1 = av_sample_fmt_is_planar(*(undefined4 *)(param_1 + 0x1a4));
      if ((iVar1 != 0) && (8 < *(int *)(param_1 + 0x1a0))) {
        av_log(param_1,0x10,
               "Encoding to a planar sample format, with more than %d channels, but extended_data is not set.\n"
               ,8);
        return -0x16;
      }
      av_log(param_1,0x18,"extended_data is not set.\n");
      __dest = (void *)av_frame_alloc();
      if (__dest == (void *)0x0) {
        return -0xc;
      }
      memcpy(__dest,param_3,0x1e0);
      iVar1 = *(int *)(param_1 + 0xc);
      *(void **)((int)__dest + 0x40) = __dest;
      uVar6 = *(uint *)(iVar1 + 0x10);
      param_3 = __dest;
    }
    if ((int)(uVar6 << 0x19) < 0) {
      if (*(int *)(param_1 + 0x1a8) < *(int *)((int)param_3 + 0x4c)) {
        iVar1 = -0x16;
        av_log(param_1,0x10,"more samples than frame size (avcodec_encode_audio2)\n");
        goto LAB_00340e3a;
      }
    }
    else if (-1 < (int)(uVar6 << 0xf)) {
      iVar7 = *(int *)((int)param_3 + 0x4c);
      iVar2 = *(int *)(param_1 + 0x1a8);
      if (iVar7 < iVar2) {
        pvVar3 = *(void **)(*(int *)(param_1 + 0x40) + 0x10);
        if (pvVar3 == (void *)0x0) {
          local_30 = pvVar3;
          pvVar3 = (void *)av_frame_alloc();
          local_30 = pvVar3;
          if (pvVar3 == (void *)0x0) {
            iVar1 = -0xc;
            goto LAB_00340e3a;
          }
          uVar8 = *(undefined4 *)((int)param_3 + 0x50);
          *(undefined8 *)((int)pvVar3 + 0x160) = *(undefined8 *)((int)param_3 + 0x160);
          *(undefined4 *)((int)pvVar3 + 0x50) = uVar8;
          uVar8 = av_frame_get_channels(param_3);
          av_frame_set_channels(pvVar3,uVar8);
          *(undefined4 *)((int)local_30 + 0x4c) = *(undefined4 *)(param_1 + 0x1a8);
          iVar1 = av_frame_get_buffer(local_30,0x20);
          if ((((iVar1 < 0) || (iVar1 = av_frame_copy_props(local_30,param_3), iVar1 < 0)) ||
              (iVar1 = av_samples_copy(*(undefined4 *)((int)local_30 + 0x40),
                                       *(undefined4 *)((int)param_3 + 0x40),0,0,
                                       *(undefined4 *)((int)param_3 + 0x4c),
                                       *(undefined4 *)(param_1 + 0x1a0),
                                       *(undefined4 *)(param_1 + 0x1a4)), iVar1 < 0)) ||
             (iVar1 = av_samples_set_silence
                                (*(undefined4 *)((int)local_30 + 0x40),*(int *)((int)param_3 + 0x4c)
                                 ,*(int *)((int)local_30 + 0x4c) - *(int *)((int)param_3 + 0x4c),
                                 *(undefined4 *)(param_1 + 0x1a0),*(undefined4 *)(param_1 + 0x1a4)),
             iVar1 < 0)) {
            av_frame_free(&local_30);
            goto LAB_00340e3a;
          }
          iVar2 = *(int *)(param_1 + 0x1a8);
          iVar7 = *(int *)((int)local_30 + 0x4c);
          local_34 = local_30;
          *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x10) = 1;
          param_3 = local_30;
          goto LAB_00341078;
        }
      }
      else {
LAB_00341078:
        if (iVar2 == iVar7) {
          iVar1 = *(int *)(param_1 + 0xc);
          goto LAB_00340e0a;
        }
      }
      iVar1 = -0x16;
      av_log(param_1,0x10,"nb_samples (%d) != frame_size (%d) (avcodec_encode_audio2)\n",iVar7,iVar2
            );
      goto LAB_00340e3a;
    }
  }
  else {
    __dest = (void *)0x0;
    if (param_3 != (void *)0x0) goto LAB_00340dee;
  }
LAB_00340e0a:
  iVar1 = (**(code **)(iVar1 + 0x54))(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    if (*param_4 == 0) {
      pvVar3 = (void *)param_2[6];
      param_2[7] = 0;
      if (pvVar3 != (void *)0x0) goto LAB_00340e84;
LAB_00340f32:
      if (__dest_00 == (void *)0x0) {
        *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
        goto LAB_00340e2a;
      }
    }
    else {
      local_40 = param_2[2];
      iStack_3c = param_2[3];
      if ((*(uint *)(*(int *)(param_1 + 0xc) + 0x10) & 0x20) == 0) {
        if (iStack_3c == -0x80000000 && local_40 == 0) {
          local_40 = *(int *)((int)param_3 + 0x88);
          iStack_3c = *(int *)((int)param_3 + 0x8c);
          param_2[2] = local_40;
          param_2[3] = iStack_3c;
        }
        if (param_2[0xc] == 0) {
          uStack_2c = *(undefined4 *)(param_1 + 0x19c);
          local_30 = (void *)0x1;
          iVar2 = av_rescale_q(*(int *)((int)param_3 + 0x4c),*(int *)((int)param_3 + 0x4c) >> 0x1f,1
                               ,uStack_2c,*(undefined4 *)(param_1 + 0x68),
                               *(undefined4 *)(param_1 + 0x6c));
          param_2[0xc] = iVar2;
        }
      }
      pvVar3 = (void *)param_2[6];
      param_2[4] = local_40;
      param_2[5] = iStack_3c;
      if (pvVar3 == (void *)0x0) goto LAB_00340f32;
LAB_00340e84:
      if (*(void **)(*(int *)(param_1 + 0x40) + 0x24) == pvVar3) goto LAB_00340ee0;
      if (__dest_00 == (void *)0x0) {
        iVar1 = av_buffer_realloc(param_2,param_2[7] + 0x20);
        if (-1 < iVar1) {
          param_2[6] = *(int *)(*param_2 + 4);
        }
        *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
        goto LAB_00340e26;
      }
    }
LAB_00340f08:
    iVar1 = 0;
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 1;
    iVar4 = *param_4;
joined_r0x00340f1a:
    if (iVar4 != 0) {
      param_2[9] = param_2[9] | 1;
      goto LAB_00340e3a;
    }
  }
  else {
    pvVar3 = (void *)param_2[6];
    if ((pvVar3 == (void *)0x0) || (*(void **)(*(int *)(param_1 + 0x40) + 0x24) != pvVar3)) {
LAB_00340e26:
      if (-1 < iVar1) {
LAB_00340e2a:
        iVar4 = *param_4;
        goto joined_r0x00340f1a;
      }
    }
    else {
LAB_00340ee0:
      if (__dest_00 == (void *)0x0) {
        iVar4 = av_dup_packet(param_2);
        if (-1 < iVar4) goto LAB_00340f04;
        iVar1 = -0xc;
      }
      else {
        if (param_2[7] <= iVar9) {
          memcpy(__dest_00,pvVar3,param_2[7]);
          param_2[6] = (int)__dest_00;
          *param_2 = iVar4;
          param_2[0xd] = iVar5;
LAB_00340f04:
          if (iVar1 == 0) goto LAB_00340f08;
          goto LAB_00340e26;
        }
        iVar1 = -1;
        av_log(param_1,0x10,"Provided packet is too small, needs to be %d\n");
        param_2[7] = iVar9;
        param_2[6] = (int)__dest_00;
        *param_2 = iVar4;
        param_2[0xd] = iVar5;
      }
    }
  }
  av_free_packet(param_2);
  av_init_packet(param_2);
LAB_00340e3a:
  av_frame_free(&local_34);
  av_free(__dest);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x37c);
  return iVar1;
}
