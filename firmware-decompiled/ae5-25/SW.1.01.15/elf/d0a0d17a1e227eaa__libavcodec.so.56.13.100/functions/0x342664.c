// 功能：实现 avcodec_encode_audio：转换、编码或序列化数据；调用 av_init_packet、av_frame_alloc、av_get_bits_per_sample、av_log、av_frame_free，使用字符串 "avcodec_encode_audio() does not support this …"，并访问全局量 LAB_0034275c，根据条件分支处理。
// 名称：avcodec_encode_audio
// 地址：0x342664
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint avcodec_encode_audio(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int local_84;
  int local_80;
  int iStack_7c;
  undefined1 auStack_78 [8];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_60;
  uint local_5c;
  uint local_54;

  av_init_packet(auStack_78);
  local_60 = param_2;
  local_5c = param_3;
  if (param_4 == 0) {
    iVar4 = 0;
    local_84 = 0;
  }
  else {
    local_84 = av_frame_alloc();
    if (local_84 == 0) {
      return 0xfffffff4;
    }
    uVar2 = *(uint *)(param_1 + 0x1a8);
    if (uVar2 == 0) {
      iVar4 = av_get_bits_per_sample(*(undefined4 *)(param_1 + 0x30));
      if (iVar4 == 0) {
        av_log(param_1,0x10,"avcodec_encode_audio() does not support this codec\n");
        av_frame_free(&local_84);
        return 0xffffffea;
      }
      iVar4 = av_get_bits_per_sample(*(undefined4 *)(param_1 + 0x30));
      iVar5 = *(int *)(param_1 + 0x1a0);
      uVar8 = FUN_003e8544(param_3 << 3,((int)param_3 >> 0x1f) << 3 | param_3 >> 0x1d,iVar5 * iVar4,
                           iVar5 * iVar4 >> 0x1f);
      iVar4 = (int)((ulonglong)uVar8 >> 0x20);
      uVar2 = (uint)uVar8;
      if ((int)(uint)(uVar2 < 0x7fffffff) <= iVar4) {
        av_frame_free(&local_84,iVar4,0x7fffffff);
        return 0xffffffea;
      }
      *(uint *)(local_84 + 0x4c) = uVar2;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x1a0);
      *(uint *)(local_84 + 0x4c) = uVar2;
    }
    uVar1 = av_samples_get_buffer_size(0,iVar5,uVar2,*(undefined4 *)(param_1 + 0x1a4),1);
    uVar2 = avcodec_fill_audio_frame
                      (local_84,*(undefined4 *)(param_1 + 0x1a0),*(undefined4 *)(param_1 + 0x1a4),
                       param_4,uVar1,1);
    iVar4 = local_84;
    if ((int)uVar2 < 0) goto LAB_0034275c;
    iVar5 = *(int *)(param_1 + 0x19c);
    if ((iVar5 == 0) || (*(int *)(param_1 + 0x68) == 0)) {
      iVar7 = *(int *)(param_1 + 0x40);
      uVar2 = *(uint *)(iVar7 + 8);
      iVar6 = *(int *)(iVar7 + 0xc);
      *(undefined4 *)(local_84 + 0x88) = 0;
      *(undefined4 *)(local_84 + 0x8c) = 0x80000000;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x40);
      uVar2 = *(uint *)(iVar7 + 8);
      iVar6 = *(int *)(iVar7 + 0xc);
      uVar8 = *(undefined8 *)(iVar7 + 8);
      if (iVar6 != -0x80000000 || uVar2 != 0) {
        local_80 = 1;
        iStack_7c = iVar5;
        uVar8 = av_rescale_q(uVar2,iVar6,1,iVar5,*(int *)(param_1 + 0x68),
                             *(undefined4 *)(param_1 + 0x6c));
      }
      *(undefined8 *)(iVar4 + 0x88) = uVar8;
    }
    uVar3 = *(uint *)(iVar4 + 0x4c);
    *(uint *)(iVar7 + 8) = uVar2 + uVar3;
    *(uint *)(iVar7 + 0xc) = iVar6 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3);
  }
  local_80 = 0;
  uVar2 = avcodec_encode_audio2(param_1,auStack_78,iVar4,&local_80);
  if (uVar2 == 0) {
    if ((local_80 != 0) && (iVar4 = *(int *)(param_1 + 0x324), iVar4 != 0)) {
      *(undefined4 *)(iVar4 + 0x88) = local_70;
      *(undefined4 *)(iVar4 + 0x8c) = uStack_6c;
      *(uint *)(iVar4 + 0x54) = local_54 & 1;
    }
    av_packet_free_side_data(auStack_78);
    if ((local_84 != 0) && (local_84 != *(int *)(local_84 + 0x40))) {
      av_freep(local_84 + 0x40);
    }
    av_frame_free(&local_84);
    return local_5c;
  }
  av_packet_free_side_data(auStack_78);
  if ((local_84 != 0) && (*(int *)(local_84 + 0x40) != local_84)) {
    av_freep(local_84 + 0x40);
  }
LAB_0034275c:
  av_frame_free(&local_84);
  return uVar2;
}
