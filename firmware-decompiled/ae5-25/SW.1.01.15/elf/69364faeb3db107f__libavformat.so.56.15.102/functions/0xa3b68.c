// 功能：实现 avformat_open_input：初始化、分配或创建对象并建立所需关联；调用 avformat_alloc_context、av_log、av_dict_copy、av_opt_set_dict、av_probe_input_format2，使用字符串 "Input context has not been properly allocated…"，并访问全局量 LAB_000a3d1a，根据条件分支处理。
// 名称：avformat_open_input
// 地址：0xa3b68
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avformat_open_input(undefined4 *param_1,undefined *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  char *__s1;
  undefined8 uVar5;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar4 = (int *)*param_1;
  local_44 = 0;
  local_40 = 0;
  if ((piVar4 == (int *)0x0) && (piVar4 = (int *)avformat_alloc_context(), piVar4 == (int *)0x0)) {
    return -0xc;
  }
  if (*piVar4 == 0) {
    av_log(0,0x10,
           "Input context has not been properly allocated by avformat_alloc_context() and is not NULL either\n"
          );
    return -0x16;
  }
  if (param_3 != 0) {
    piVar4[1] = param_3;
  }
  if (param_4 != (undefined4 *)0x0) {
    av_dict_copy(&local_44,*param_4,0);
  }
  iVar1 = av_opt_set_dict(piVar4,&local_44);
  if (iVar1 < 0) goto LAB_000a3d1a;
  local_3c = 0x19;
  local_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  local_38 = param_2;
  if (piVar4[4] == 0) {
    if (piVar4[1] == 0) {
      iVar1 = av_probe_input_format2(&local_38,0,&local_3c);
      piVar4[1] = iVar1;
      if (iVar1 != 0) goto LAB_000a3e12;
    }
    else if (*(int *)(piVar4[1] + 8) << 0x1f < 0) {
LAB_000a3e12:
      iVar1 = local_3c;
      goto LAB_000a3dfe;
    }
    iVar1 = avio_open2(piVar4 + 4,param_2,piVar4[0x131] | 1,piVar4 + 0x122,&local_44);
    if (iVar1 < 0) goto LAB_000a3d1a;
    if (piVar4[1] != 0) goto LAB_000a3be6;
    iVar1 = av_probe_input_buffer2(piVar4[4],piVar4 + 1,param_2,piVar4,0,piVar4[0x13a]);
LAB_000a3dfe:
    if (iVar1 < 0) goto LAB_000a3d1a;
  }
  else {
    piVar4[0x10f] = piVar4[0x10f] | 0x80;
    if (piVar4[1] == 0) {
      iVar1 = av_probe_input_buffer2(piVar4[4],piVar4 + 1,param_2,piVar4,0,piVar4[0x13a]);
      goto LAB_000a3dfe;
    }
    if (*(int *)(piVar4[1] + 8) << 0x1f < 0) {
      iVar1 = 0;
      av_log(piVar4,0x18,
             "Custom AVIOContext makes no sense and will be ignored with AVFMT_NOFILE format.\n");
    }
    else {
LAB_000a3be6:
      iVar1 = 0;
    }
  }
  piVar4[0x139] = iVar1;
  uVar3 = 0;
  if (piVar4[0x13c] != 0) {
    uVar5 = av_match_list(*(undefined4 *)piVar4[1],piVar4[0x13c],0x2c);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 < 1) {
      iVar1 = -0x16;
      av_log(piVar4,0x10,"Format not on whitelist\n");
      goto LAB_000a3d1a;
    }
  }
  avio_skip(piVar4[4],uVar3,piVar4[0x134],piVar4[0x135]);
  if ((*(int *)(piVar4[1] + 8) << 0x1e < 0) &&
     (iVar1 = av_filename_number_test(param_2), iVar1 == 0)) {
    iVar1 = -0x16;
  }
  else {
    piVar4[0x108] = 0;
    piVar4[0x109] = -0x80000000;
    piVar4[0x10a] = 0;
    piVar4[0x10b] = -0x80000000;
    if (param_2 == (undefined *)0x0) {
      param_2 = &DAT_000b1968;
    }
    av_strlcpy(piVar4 + 8,param_2,0x400);
    if (0 < *(int *)(piVar4[1] + 0x24)) {
      piVar2 = (int *)av_mallocz();
      piVar4[3] = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        iVar1 = -0xc;
        goto LAB_000a3d1a;
      }
      if (*(int *)(piVar4[1] + 0x14) != 0) {
        *piVar2 = *(int *)(piVar4[1] + 0x14);
        av_opt_set_defaults(piVar4[3]);
        iVar1 = av_opt_set_dict(piVar4[3],&local_44);
        if (iVar1 < 0) goto LAB_000a3d1a;
      }
    }
    if (piVar4[4] != 0) {
      FUN_00048ef8(piVar4,&DAT_000ae028,&local_40,0);
    }
    if (((piVar4[0x10f] << 0xe < 0) || (*(code **)(piVar4[1] + 0x2c) == (code *)0x0)) ||
       (iVar1 = (**(code **)(piVar4[1] + 0x2c))(piVar4), -1 < iVar1)) {
      if (local_40 != 0) {
        __s1 = *(char **)piVar4[1];
        iVar1 = strcmp(__s1,"mp3");
        if (((iVar1 == 0) || (iVar1 = strcmp(__s1,"aac"), iVar1 == 0)) ||
           (iVar1 = strcmp(__s1,"tta"), iVar1 == 0)) {
          iVar1 = FUN_00048fe4(piVar4,&local_40);
          if (iVar1 < 0) goto LAB_000a3d1a;
        }
        else {
          av_log(piVar4,0x30,"demuxer does not support additional id3 data, skipping\n");
        }
      }
      FUN_00048f20(&local_40);
      iVar1 = avformat_queue_attached_pictures(piVar4);
      if (-1 < iVar1) {
        if (((-1 < piVar4[0x10f] << 0xe) && (piVar4[4] != 0)) &&
           (piVar4[0x140] == 0 && piVar4[0x141] == 0)) {
          uVar5 = avio_seek();
          *(undefined8 *)(piVar4 + 0x140) = uVar5;
        }
        piVar4[0x146] = 2500000;
        if (param_4 != (undefined4 *)0x0) {
          av_dict_free(param_4);
          *param_4 = local_44;
        }
        *param_1 = piVar4;
        return 0;
      }
    }
  }
LAB_000a3d1a:
  FUN_00048f20(&local_40);
  av_dict_free(&local_44);
  if ((piVar4[4] != 0) && (-1 < piVar4[0x10f] << 0x18)) {
    avio_close();
  }
  avformat_free_context(piVar4);
  *param_1 = 0;
  return iVar1;
}
