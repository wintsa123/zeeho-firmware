// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_read、avformat_new_stream、av_log、av_malloc、avpriv_set_pts_info，使用字符串 "raw video is using unhandled %dbpp "，并访问全局量 LAB_00093d40，根据条件分支处理。
// 名称：FUN_00093a24
// 地址：0x93a24
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00093a24(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int local_130;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint uStack_118;
  char local_114;
  byte local_113;
  byte local_112;
  char local_111;
  ushort local_110;

  puVar10 = *(undefined4 **)(param_1 + 0xc);
  uVar11 = *(undefined4 *)(param_1 + 0x10);
  puVar10[8] = 0;
  iVar5 = avio_read(uVar11,&local_128,0x10);
  if (iVar5 != 0x10) {
    return 0xfffffffb;
  }
  uVar8 = local_120 << 0x18 | (local_120 >> 8 & 0xff) << 0x10 | (local_120 >> 0x10 & 0xff) << 8 |
          local_120 >> 0x18;
  uVar1 = local_124 >> 8;
  uVar2 = local_124 >> 0x10;
  uVar3 = local_124 >> 0x18;
  uVar4 = local_124 << 0x18;
  puVar10[0xb] = uVar8;
  if (uVar8 == 0) {
    iVar5 = avio_read(uVar11,&local_128,0x14);
    if (iVar5 != 0x14) {
      return 0xfffffffb;
    }
    puVar10[2] = 0x10004;
    puVar10[3] = 0x5622;
    puVar10[4] = 8;
    puVar10[5] = 1;
  }
  else {
    iVar5 = avio_read(uVar11,&local_128,0x20);
    if (iVar5 != 0x20) {
      return 0xfffffffb;
    }
    puVar10[3] = (local_110 & 0xff) << 8 | (uint)(local_110 >> 8);
    uVar7 = (uint)local_113;
    puVar10[5] = uVar7;
    uVar8 = (uint)local_112;
    puVar10[4] = uVar8;
    if (local_111 == '\x02') {
      if (uVar7 == 0) goto LAB_00093d40;
      puVar10[2] = 0x11009;
    }
    else if (uVar7 == 0) {
LAB_00093d40:
      puVar10[2] = 0;
    }
    else if (uVar8 == 8) {
      puVar10[2] = 0x1001b;
    }
    else if (uVar8 == 0x10) {
      puVar10[2] = 0x50535010;
    }
    else {
      puVar10[2] = 0;
    }
  }
  if (local_128 != 0x43534446) {
    return 0xbebbb1b7;
  }
  uVar8 = local_120 << 0x18 | (local_120 >> 8 & 0xff) << 0x10 | (local_120 >> 0x10 & 0xff) << 8 |
          local_120 >> 0x18;
  if (uVar8 == 0x63766964) {
    puVar10[6] = 0x2c;
  }
  else {
    if (uVar8 != 0x72617720) {
      puVar10[6] = 0;
      goto LAB_00093ac2;
    }
    puVar10[6] = 0xe;
  }
  puVar6 = (undefined4 *)avformat_new_stream(param_1,0);
  if (puVar6 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  iVar9 = puVar6[2];
  iVar5 = puVar10[6];
  *puVar10 = *puVar6;
  *(undefined4 *)(iVar9 + 8) = 0;
  *(int *)(iVar9 + 0x30) = iVar5;
  *(uint *)(iVar9 + 0x78) =
       uStack_118 << 0x18 | (uStack_118 >> 8 & 0xff) << 0x10 | (uStack_118 >> 0x10 & 0xff) << 8 |
       uStack_118 >> 0x18;
  *(undefined4 *)(iVar9 + 0x34) = 0;
  *(uint *)(iVar9 + 0x7c) =
       local_11c << 0x18 | (local_11c >> 8 & 0xff) << 0x10 | (local_11c >> 0x10 & 0xff) << 8 |
       local_11c >> 0x18;
  if (iVar5 == 0xe) {
    if (local_114 != '\x18') {
      av_log(param_1,0x10,"raw video is using unhandled %dbpp\n");
      return 0xffffffff;
    }
    *(undefined4 *)(iVar9 + 0x8c) = 2;
  }
LAB_00093ac2:
  if (puVar10[2] != 0) {
    puVar6 = (undefined4 *)avformat_new_stream(param_1,0);
    if (puVar6 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
    iVar5 = puVar10[2];
    iVar9 = puVar6[2];
    iVar13 = puVar10[5];
    iVar12 = puVar10[3];
    puVar10[1] = *puVar6;
    *(undefined4 *)(iVar9 + 8) = 1;
    *(int *)(iVar9 + 0x30) = iVar5;
    *(undefined4 *)(iVar9 + 0x34) = 1;
    *(int *)(iVar9 + 0x19c) = iVar12;
    *(int *)(iVar9 + 0x1a0) = iVar13;
    if (iVar5 == 0x11009) {
      iVar5 = 4;
      *(undefined4 *)(iVar9 + 0x318) = 4;
      *(int *)(iVar9 + 0x1b0) = iVar13 * 0x12;
      puVar6[0x3d] = 1;
    }
    else {
      iVar5 = puVar10[4];
      uVar7 = iVar5 * iVar13;
      *(int *)(iVar9 + 0x318) = iVar5;
      uVar8 = uVar7 & ~((int)uVar7 >> 0x20);
      if ((int)uVar7 < 0) {
        uVar8 = uVar7 + 7;
      }
      *(int *)(iVar9 + 0x1b0) = (int)uVar8 >> 3;
    }
    *(int *)(iVar9 + 0x48) = iVar5 * iVar12 * iVar13;
  }
  iVar5 = avio_read(uVar11,&local_128,0x10);
  if (iVar5 != 0x10) {
    return 0xfffffffb;
  }
  if (local_128 != 0x42415453) {
    return 0xbebbb1b7;
  }
  uVar8 = local_11c << 0x18 | (local_11c >> 8 & 0xff) << 0x10 | (local_11c >> 0x10 & 0xff) << 8 |
          local_11c >> 0x18;
  puVar10[7] = uVar8;
  puVar10[10] = local_120 << 0x18 | (local_120 >> 8 & 0xff) << 0x10 |
                (local_120 >> 0x10 & 0xff) << 8 | local_120 >> 0x18;
  if (0x6666665 < uVar8) {
    return 0xffffffff;
  }
  iVar5 = av_malloc(uVar8 * 0x28);
  puVar10[8] = iVar5;
  if (iVar5 == 0) {
    return 0xfffffff4;
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      while (iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + uVar8 * 4),
            *(int *)(*(int *)(iVar5 + 8) + 8) == 0) {
        uVar8 = uVar8 + 1;
        avpriv_set_pts_info(iVar5,0x21,1,puVar10[10]);
        if (*(uint *)(param_1 + 0x18) <= uVar8) goto LAB_00093b9c;
      }
      uVar8 = uVar8 + 1;
      avpriv_set_pts_info(iVar5,0x40,1,puVar10[3]);
    } while (uVar8 < *(uint *)(param_1 + 0x18));
  }
LAB_00093b9c:
  if (puVar10[7] != 0) {
    uVar8 = 0;
    local_130 = 0;
LAB_00093be2:
    do {
      iVar5 = avio_read(uVar11,&local_128,0x10);
      iVar9 = uVar8 * 0x28;
      if (iVar5 != 0x10) {
        uVar11 = 0xfffffffb;
LAB_00093d24:
        av_freep(*(int *)(param_1 + 0xc) + 0x20);
        return uVar11;
      }
      iVar12 = puVar10[8];
      uVar7 = local_124 << 0x18 | (local_124 >> 8 & 0xff) << 0x10 | (local_124 >> 0x10 & 0xff) << 8
              | local_124 >> 0x18;
      iVar5 = iVar12 + iVar9;
      *(uint *)(iVar5 + 0x10) = uVar7;
      *(uint *)(iVar5 + 8) =
           (local_128 << 0x18 | (local_128 >> 8 & 0xff) << 0x10 | (local_128 >> 0x10 & 0xff) << 8 |
           local_128 >> 0x18) + (uVar4 | (uVar1 & 0xff) << 0x10 | (uVar2 & 0xff) << 8 | uVar3);
      *(undefined4 *)(iVar5 + 0xc) = 0;
      if (0x1fffffff < uVar7) {
        uVar11 = 0xbebbb1b7;
        goto LAB_00093d24;
      }
      if (local_120 == 0xffffffff) {
        iVar13 = puVar10[2];
        *(undefined4 *)(iVar12 + iVar9) = puVar10[1];
        *(int *)(iVar5 + 0x18) = local_130;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        if (iVar13 == 0x11009) {
          iVar5 = FUN_000ad060(uVar7 << 5,puVar10[5] * 0x12);
          local_130 = local_130 + iVar5;
        }
        else if (iVar13 != 0) {
          uVar8 = uVar8 + 1;
          iVar5 = FUN_000ad060(uVar7,(uint)(puVar10[4] * puVar10[5]) >> 3);
          local_130 = local_130 + iVar5;
          if ((uint)puVar10[7] <= uVar8) break;
          goto LAB_00093be2;
        }
      }
      else {
        *(undefined4 *)(iVar12 + iVar9) = *puVar10;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(uint *)(iVar5 + 0x18) =
             (local_120 & 0x7f) << 0x18 | (local_120 >> 8 & 0xff) << 0x10 |
             (local_120 >> 0x10 & 0xff) << 8 | local_120 >> 0x18;
        *(uint *)(iVar5 + 0x20) = (uint)~(int)(char)local_120 >> 0x1f;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)puVar10[7]);
  }
  puVar10[9] = 0;
  return 0;
}
