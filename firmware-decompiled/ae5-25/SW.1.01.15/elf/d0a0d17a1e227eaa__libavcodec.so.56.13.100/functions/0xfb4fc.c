// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003409a8、av_log、reget_buffer、memcmp、cursor，使用字符串 "reget_buffer() failed "，并访问全局量 DAT_00438218，根据条件分支处理。
// 名称：FUN_000fb4fc
// 地址：0xfb4fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000fb4fc(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined *puVar10;
  uint uVar11;
  void *__s1;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  size_t __n;
  uint uVar16;
  uint uVar17;
  uint local_3c;
  uint local_2c;

  iVar13 = *(int *)(param_1 + 0x3c);
  __s1 = *(void **)(param_4 + 0x18);
  iVar5 = FUN_003409a8(param_1,*(undefined4 *)(iVar13 + 4));
  if (iVar5 < 0) {
    av_log(param_1,0x10,"reget_buffer() failed\n");
    return iVar5;
  }
  if (*(int *)(param_4 + 0x1c) < 0x1f) {
    av_log(param_1,0x10,"Frame data is too small.\n");
    return -0x41444e49;
  }
  iVar5 = memcmp(__s1,&DAT_00438218,7);
  if (iVar5 != 0) {
    av_log(param_1,0x18,"Invalid FIC Header.\n");
  }
  if (*(char *)((int)__s1 + 0x11) == '\0') {
    bVar1 = *(byte *)((int)__s1 + 0xd);
    uVar15 = (uint)bVar1;
    if (uVar15 == 0) {
      av_log(param_1,0x10,"Zero slices found.\n");
      return -0x41444e49;
    }
    if (*(char *)((int)__s1 + 0x17) == '\0') {
      puVar10 = &DAT_004381d8;
    }
    else {
      puVar10 = &DAT_00438198;
    }
    *(undefined **)(iVar13 + 0x14) = puVar10;
    iVar5 = *(int *)(param_4 + 0x1c);
    uVar16 = (uint)*(byte *)((int)__s1 + 0x19) << 8 | (uint)*(byte *)((int)__s1 + 0x18) << 0x10 |
             (uint)*(byte *)((int)__s1 + 0x1a);
    if (iVar5 + -0x1a <= (int)uVar16) {
      av_log(param_1,0x10,"Packet is too small to contain cursor (%d vs %d bytes).\n",uVar16,
             iVar5 + -0x1b);
      return -0x41444e49;
    }
    if (uVar16 == 0) {
      local_2c = (uint)*(ushort *)((int)__s1 + 0x21);
      bVar4 = true;
      local_3c = (uint)*(ushort *)((int)__s1 + 0x23);
    }
    else if (uVar16 < 0x20) {
      bVar4 = true;
      av_log(param_1,0x18,"Cursor data too small. Skipping cursor.\n");
      local_2c = (uint)*(ushort *)((int)__s1 + 0x21);
      local_3c = (uint)*(ushort *)((int)__s1 + 0x23);
      iVar5 = *(int *)(param_4 + 0x1c);
    }
    else {
      local_2c = (uint)*(ushort *)((int)__s1 + 0x21);
      local_3c = (uint)*(ushort *)((int)__s1 + 0x23);
      if ((*(int *)(param_1 + 0x78) < (int)local_2c) || (*(int *)(param_1 + 0x7c) < (int)local_3c))
      {
        bVar4 = true;
        av_log(param_1,0x18,"Invalid cursor position: (%d,%d). Skipping cusor.\n",local_2c,local_3c)
        ;
        iVar5 = *(int *)(param_4 + 0x1c);
      }
      else if ((*(short *)((int)__s1 + 0x25) == 0x20) && (*(short *)((int)__s1 + 0x27) == 0x20)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
        av_log(param_1,0x18,"Invalid cursor size. Skipping cursor.\n");
        iVar5 = *(int *)(param_4 + 0x1c);
      }
    }
    uVar6 = FUN_003e7d00(*(uint *)(iVar13 + 0x20) & 0xfffffff0,uVar15);
    if ((uVar6 & 0xf) != 0) {
      uVar6 = uVar6 - 1 & 0xfffffff0;
    }
    uVar2 = ((iVar5 + uVar15 * -4) - uVar16) - 0x1b;
    *(uint *)(iVar13 + 0x28) = uVar6;
    if ((int)uVar2 < 1) {
      av_log(param_1,0x10,"Not enough frame data to decode.\n");
      return -0x41444e49;
    }
    iVar5 = *(int *)(iVar13 + 4);
    __n = (short)(ushort)bVar1 * 0x90;
    *(undefined4 *)(iVar5 + 0x54) = 1;
    *(undefined4 *)(iVar5 + 0x58) = 1;
    av_fast_malloc(iVar13 + 0xc,iVar13 + 0x10,__n);
    if (*(int *)(iVar13 + 0x10) == 0) {
      av_log(param_1,0x10,"Could not allocate slice data.\n");
      return -0xc;
    }
    memset(*(void **)(iVar13 + 0xc),0,__n);
    iVar7 = *(int *)(iVar13 + 0xc);
    uVar17 = 0;
    puVar9 = (uint *)(uVar16 + 0x1b + (int)__s1);
    uVar6 = *(uint *)(iVar13 + 0x28);
    iVar12 = 0;
    iVar5 = iVar7;
    do {
      uVar8 = *puVar9;
      uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18;
      if (uVar17 == uVar15 - 1) {
        bVar3 = false;
        uVar11 = uVar2;
        uVar14 = (*(int *)(param_1 + 0x7c) - iVar12) + 0xfU & 0xfffffff0;
      }
      else {
        uVar11 = puVar9[1];
        uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18;
        uVar14 = uVar6;
        if (uVar2 < uVar11) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
      }
      if (uVar11 < uVar8) {
        bVar3 = true;
      }
      uVar17 = uVar17 + 1;
      puVar9 = puVar9 + 1;
      if (!bVar3) {
        *(uint *)(iVar5 + 0x80) = (int)__s1 + uVar15 * 4 + 0x1b + uVar16 + uVar8;
        *(uint *)(iVar5 + 0x84) = uVar14;
        *(uint *)(iVar5 + 0x88) = uVar11 - uVar8;
        *(int *)(iVar5 + 0x8c) = iVar12;
      }
      iVar5 = iVar5 + 0x90;
      iVar12 = iVar12 + uVar6;
    } while (uVar15 != uVar17);
    iVar5 = (**(code **)(param_1 + 0x338))(param_1,&LAB_000fb8b4_1,iVar7,0,uVar15,0x90);
    if (iVar5 < 0) {
      return iVar5;
    }
    av_frame_free(iVar13 + 8);
    iVar5 = av_frame_clone(*(undefined4 *)(iVar13 + 4));
    *(int *)(iVar13 + 8) = iVar5;
    if (iVar5 == 0) {
      av_log(param_1,0x10,"Could not clone frame buffer.\n");
      return -0xc;
    }
    iVar5 = FUN_003409a8();
    if (iVar5 < 0) {
      av_log(param_1,0x10,"Could not make frame writable.\n");
      return iVar5;
    }
    if (!bVar4) {
      memcpy((void *)(iVar13 + 0x2c),(void *)((int)__s1 + 0x3b),0x1000);
      FUN_000faec4(param_1,local_2c,local_3c);
    }
    iVar5 = *(int *)(iVar13 + 8);
  }
  else {
    iVar5 = *(int *)(iVar13 + 8);
    if (iVar5 == 0) {
      av_log(param_1,0x18,"Initial frame is skipped\n");
      return -0x41444e49;
    }
  }
  *param_3 = 1;
  iVar5 = av_frame_ref(param_2,iVar5);
  if (-1 < iVar5) {
    iVar5 = *(int *)(param_4 + 0x1c);
  }
  return iVar5;
}
