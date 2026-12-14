// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_alloc_context、avio_rb32、avio_read、strncmp、av_malloc，使用字符串 "image/gif"，并访问全局量 LAB_0003be78，根据条件分支处理。
// 名称：FUN_0003be40
// 地址：0x3be40
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003be40(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  int extraout_r3;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  int local_74;
  int local_70;
  int local_6c;
  char acStack_68 [68];

  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_6c = avio_alloc_context(param_2,param_3,0,0,0,0,0);
  if (local_6c == 0) {
    return 0xfffffff4;
  }
  uVar1 = avio_rb32();
  if (uVar1 < 0x15) {
LAB_0003be78:
    iVar2 = avio_rb32(local_6c);
    if (iVar2 - 1U < 0x3f) {
      pcVar5 = acStack_68;
      iVar3 = avio_read(local_6c,pcVar5,iVar2);
      if (iVar3 != iVar2) goto LAB_0003befc;
      acStack_68[iVar3] = '\0';
      pcVar8 = "image/gif";
      do {
        iVar2 = *(int *)(pcVar8 + 0x20);
        if (iVar2 == 0) {
          pcVar8 = "Unknown attached picture mimetype: %s.\n";
          goto LAB_0003beca;
        }
        iVar3 = strncmp(pcVar8,pcVar5,0x40);
        pcVar8 = pcVar8 + 0x24;
      } while (iVar3 != 0);
      iVar3 = avio_rb32(local_6c);
      if (0 < iVar3) {
        local_70 = av_malloc(iVar3 + 1);
        if (local_70 == 0) goto LAB_0003c046;
        iVar4 = avio_read(local_6c,local_70,iVar3);
        iVar9 = extraout_r3;
        if (iVar4 == iVar3) {
          iVar9 = local_70;
        }
        if (iVar4 == iVar3) {
          *(undefined1 *)(iVar9 + iVar4) = 0;
          goto LAB_0003bf58;
        }
        pcVar5 = "Error reading attached picture description.\n";
LAB_0003c02c:
        av_log(param_1,0x10,pcVar5);
        if (*(int *)(param_1 + 0x484) << 0x1c < 0) {
          uVar10 = 0xfffffffb;
          goto LAB_0003bee2;
        }
        goto LAB_0003bf10;
      }
LAB_0003bf58:
      uVar10 = avio_rb32(local_6c);
      uVar11 = avio_rb32(local_6c);
      avio_skip(local_6c,(int)((ulonglong)uVar11 >> 0x20),8,0);
      pcVar5 = (char *)avio_rb32(local_6c);
      if ((int)pcVar5 < 1) {
        pcVar8 = "Invalid attached picture size: %d.\n";
LAB_0003beca:
        av_log(param_1,0x10,pcVar8,pcVar5);
        iVar2 = *(int *)(param_1 + 0x484);
        goto joined_r0x0003bf0e;
      }
      local_74 = av_buffer_alloc(pcVar5 + 0x20);
      if (local_74 != 0) {
        pcVar8 = pcVar5 + *(int *)(local_74 + 4);
        pcVar8[0] = '\0';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        *(undefined4 *)(pcVar8 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
        ;
        *(undefined4 *)(pcVar8 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
        ;
        *(undefined4 *)(pcVar8 + 0xc) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pcVar8[0x10] = '\0';
        pcVar8[0x11] = '\0';
        pcVar8[0x12] = '\0';
        pcVar8[0x13] = '\0';
        *(undefined4 *)(pcVar8 + 0x14) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *(undefined4 *)(pcVar8 + 0x18) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        *(undefined4 *)(pcVar8 + 0x1c) =
             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pcVar8 = (char *)avio_read(local_6c,*(undefined4 *)(local_74 + 4),pcVar5);
        if (pcVar8 != pcVar5) {
          pcVar5 = "Error reading attached picture data.\n";
          goto LAB_0003c02c;
        }
        puVar6 = (undefined4 *)avformat_new_stream(param_1,0);
        if (puVar6 != (undefined4 *)0x0) {
          av_init_packet(puVar6 + 0x1a);
          iVar3 = puVar6[2];
          puVar6[0x1a] = local_74;
          uVar7 = *(undefined4 *)(local_74 + 4);
          puVar6[0x21] = pcVar8;
          puVar6[0x20] = uVar7;
          puVar6[0x22] = *puVar6;
          puVar6[0x23] = puVar6[0x23] | 1;
          puVar6[0x12] = puVar6[0x12] | 0x400;
          *(int *)(iVar3 + 0x30) = iVar2;
          *(undefined4 *)(iVar3 + 0x78) = uVar10;
          *(int *)(iVar3 + 0x7c) = (int)uVar11;
          *(undefined4 *)(iVar3 + 8) = 0;
          av_dict_set(puVar6 + 0x16,"comment",(&PTR_s_Other_000e7868)[uVar1]);
          uVar10 = 0;
          if (local_70 != 0) {
            av_dict_set(puVar6 + 0x16,"title",local_70,8);
          }
          goto LAB_0003beee;
        }
      }
LAB_0003c046:
      uVar10 = 0xfffffff4;
    }
    else {
LAB_0003befc:
      av_log(param_1,0x10,"Could not read mimetype from an attached picture.\n");
      iVar2 = *(int *)(param_1 + 0x484);
joined_r0x0003bf0e:
      if (iVar2 << 0x1c < 0) goto LAB_0003beda;
LAB_0003bf10:
      uVar10 = 0;
    }
  }
  else {
    av_log(param_1,0x10,"Invalid picture type: %d.\n",uVar1);
    uVar1 = 0;
    if ((*(uint *)(param_1 + 0x484) & 8) == 0) goto LAB_0003be78;
LAB_0003beda:
    uVar10 = 0xbebbb1b7;
  }
LAB_0003bee2:
  av_buffer_unref(&local_74);
  av_freep(&local_70);
LAB_0003beee:
  av_freep(&local_6c);
  return uVar10;
}
