// 功能：实现 thunk_FUN_00340468：处理相关业务逻辑；调用 av_frame_set_pkt_pos、av_frame_set_pkt_duration、av_frame_set_pkt_size、av_packet_get_side_data、av_frame_new_side_data，使用字符串 "Too many channels: %d. "，并访问全局量 UNK_0056a438，根据条件分支处理。
// 名称：thunk_FUN_00340468
// 地址：0x340690
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00340468(int param_1,int param_2)

{
  void *__src;
  int iVar1;
  uint uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  size_t sStack_24;

  iVar8 = *(int *)(*(int *)(param_1 + 0x40) + 0x20);
  if (iVar8 == 0) {
    *(undefined4 *)(param_2 + 0x90) = 0;
    *(undefined4 *)(param_2 + 0x94) = 0x80000000;
    av_frame_set_pkt_pos(param_2,param_2,0xffffffff,0xffffffff);
    av_frame_set_pkt_duration(param_2,extraout_r1_00,0,0);
    av_frame_set_pkt_size(param_2,0xffffffff);
  }
  else {
    uVar6 = *(undefined4 *)(iVar8 + 0xc);
    uVar4 = *(undefined4 *)(iVar8 + 0x40);
    uVar5 = *(undefined4 *)(iVar8 + 0x44);
    *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(iVar8 + 8);
    *(undefined4 *)(param_2 + 0x94) = uVar6;
    av_frame_set_pkt_pos(param_2,param_2,uVar4,uVar5);
    puVar7 = (undefined4 *)&UNK_0056a438;
    av_frame_set_pkt_duration
              (param_2,extraout_r1,*(int *)(iVar8 + 0x30),*(int *)(iVar8 + 0x30) >> 0x1f);
    av_frame_set_pkt_size(param_2,*(undefined4 *)(iVar8 + 0x1c));
    __src = (void *)av_packet_get_side_data(iVar8,4,&sStack_24);
    while( true ) {
      if (__src != (void *)0x0) {
        iVar1 = av_frame_new_side_data(param_2,puVar7[1],sStack_24);
        if (iVar1 == 0) {
          return 0xfffffff4;
        }
        memcpy(*(void **)(iVar1 + 4),__src,sStack_24);
      }
      if (puVar7 == &DAT_0056a448) break;
      puVar7 = puVar7 + 2;
      __src = (void *)av_packet_get_side_data(iVar8,*puVar7,&sStack_24);
    }
  }
  iVar8 = *(int *)(param_2 + 0x1a0);
  uVar4 = *(undefined4 *)(param_1 + 0x2c4);
  bVar9 = iVar8 == 2;
  if (bVar9) {
    iVar8 = *(int *)(param_1 + 0x180);
  }
  *(undefined4 *)(param_2 + 0x140) = *(undefined4 *)(param_1 + 0x2c0);
  *(undefined4 *)(param_2 + 0x144) = uVar4;
  if (bVar9) {
    *(int *)(param_2 + 0x1a0) = iVar8;
  }
  if (*(int *)(param_2 + 0x1a4) == 2) {
    *(undefined4 *)(param_2 + 0x1a4) = *(undefined4 *)(param_1 + 0x184);
  }
  iVar8 = av_frame_get_colorspace(param_2);
  if (iVar8 == 2) {
    av_frame_set_colorspace(param_2,*(undefined4 *)(param_1 + 0x188));
  }
  iVar8 = av_frame_get_color_range(param_2);
  if (iVar8 == 0) {
    av_frame_set_color_range(param_2,*(undefined4 *)(param_1 + 0x18c));
  }
  if (*(int *)(param_2 + 0x1ac) == 0) {
    *(undefined4 *)(param_2 + 0x1ac) = *(undefined4 *)(param_1 + 400);
    iVar8 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  }
  else {
    iVar8 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  }
  if (iVar8 != 0) {
    if (iVar8 == 1) {
      if (*(int *)(param_2 + 0x158) == 0) {
        *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(param_1 + 0x19c);
      }
      if (*(int *)(param_2 + 0x50) < 0) {
        *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x1a4);
      }
      if (*(int *)(param_2 + 0x164) == 0 && *(int *)(param_2 + 0x160) == 0) {
        if (*(int *)(param_1 + 0x1c0) == 0 && *(int *)(param_1 + 0x1c4) == 0) {
          uVar3 = *(uint *)(param_1 + 0x1a0);
          if (0x3f < uVar3) {
            av_log(param_1,0x10,"Too many channels: %d.\n",uVar3);
            return 0xffffffda;
          }
        }
        else {
          uVar2 = av_get_channel_layout_nb_channels();
          uVar3 = *(uint *)(param_1 + 0x1a0);
          if (uVar2 != uVar3) {
            av_log(param_1,0x10,"Inconsistent channel configuration.\n");
            return 0xffffffea;
          }
          uVar4 = *(undefined4 *)(param_1 + 0x1c4);
          *(undefined4 *)(param_2 + 0x160) = *(undefined4 *)(param_1 + 0x1c0);
          *(undefined4 *)(param_2 + 0x164) = uVar4;
        }
      }
      else {
        uVar3 = *(uint *)(param_1 + 0x1a0);
      }
      av_frame_set_channels(param_2,uVar3);
    }
    return 0;
  }
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x8c);
  if (*(int *)(param_2 + 0x7c) == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0xe4);
    *(undefined4 *)(param_2 + 0x7c) = *(undefined4 *)(param_1 + 0xe0);
    *(undefined4 *)(param_2 + 0x80) = uVar4;
  }
  if (*(int *)(param_2 + 0x44) == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x48) == 0) {
    return 0;
  }
  iVar8 = av_image_check_sar(*(int *)(param_2 + 0x44),*(int *)(param_2 + 0x48),
                             *(undefined4 *)(param_2 + 0x7c),*(undefined4 *)(param_2 + 0x80));
  if (iVar8 < 0) {
    av_log(param_1,0x18,"ignoring invalid SAR: %u/%u\n",*(undefined4 *)(param_2 + 0x7c),
           *(undefined4 *)(param_2 + 0x80));
    *(undefined4 *)(param_2 + 0x7c) = 0;
    *(undefined4 *)(param_2 + 0x80) = 1;
    return 0;
  }
  return 0;
}
