// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000872d0、avio_close_dyn_buf、av_free、av_log、avio_w8，使用字符串 "Too short H.263 RTP packet: %d "，并访问全局量 LAB_000876a6，根据条件分支处理。
// 名称：FUN_000873a4
// 地址：0x873a4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000873a4(undefined4 param_1,int *param_2,undefined4 *param_3,int param_4,int *param_5,
                byte *param_6,int param_7,undefined2 param_8,int param_9)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  byte bVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  uint *local_38;
  undefined4 local_2c [2];

  if (param_2[4] != 0) {
    iVar5 = FUN_000872d0();
    return iVar5;
  }
  iVar5 = *param_2;
  if ((iVar5 != 0) && (param_2[3] != *param_5)) {
    avio_close_dyn_buf(iVar5,local_2c);
    av_free(local_2c[0]);
    *param_2 = 0;
    iVar5 = 0;
  }
  if (param_7 < 4) {
    av_log(param_1,0x10,"Too short H.263 RTP packet: %d\n");
    return -0x41444e49;
  }
  bVar1 = *param_6;
  uVar6 = (uint)bVar1;
  if ((int)(uVar6 << 0x18) < 0) {
    if ((int)(uVar6 << 0x19) < 0) {
      if (param_7 < 0xc) {
        uVar10 = 0xc;
        goto LAB_000876a6;
      }
      bVar11 = param_6[4];
      iVar17 = 0xc;
      iVar16 = 0xc;
    }
    else {
      if (param_7 < 8) {
        uVar10 = 8;
LAB_000876a6:
        av_log(param_1,0x10,"Too short H.263 RTP packet: %d bytes, %d header bytes\n",param_7,uVar10
              );
        return -0x41444e49;
      }
      bVar11 = param_6[4];
      iVar17 = 8;
      iVar16 = 8;
    }
    bVar11 = bVar11 & 0x80;
    puVar9 = (uint *)((uVar6 & 0x3f) >> 3);
    puVar12 = (uint *)(param_6 + iVar17);
    param_7 = param_7 - iVar16;
    if (iVar5 == 0) goto LAB_00087518;
LAB_0008742a:
    puVar7 = (uint *)param_2[2];
    if (puVar7 == (uint *)0x0 && puVar9 == (uint *)0x0) goto LAB_00087544;
LAB_00087434:
    if (puVar7 == puVar9) {
      *(byte *)(param_2 + 1) = (byte)*puVar12 & (byte)(0xff >> (int)puVar9) | *(byte *)(param_2 + 1)
      ;
      param_7 = param_7 + -1;
      param_2[2] = 0;
      avio_w8(*param_2);
      puVar12 = (uint *)((int)puVar12 + 1);
      goto LAB_00087544;
    }
    puVar14 = (uint *)(param_7 * 8 - (uVar6 & 7));
    if (puVar14 < (uint *)0x7ffffff8) {
      local_38 = puVar14 + 2;
      puVar15 = puVar12;
    }
    else {
      puVar15 = (uint *)0x0;
      local_38 = (uint *)0x8;
      puVar14 = puVar15;
    }
    if (puVar7 != (uint *)0x0) {
      uVar6 = *puVar15;
      puVar8 = (uint *)((8 - (int)puVar7) + (int)puVar9);
      uVar6 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18) << (int)puVar9;
      puVar9 = local_38;
      if (puVar8 <= local_38) {
        puVar9 = puVar8;
      }
      *(byte *)(param_2 + 1) = *(byte *)(param_2 + 1) | (byte)(uVar6 >> ((uint)(puVar7 + 6) & 0xff))
      ;
      avio_w8(*param_2);
    }
    iVar5 = (int)puVar14 - (int)puVar9;
    if (7 < iVar5) {
      do {
        uVar13 = (uint)puVar9 & 7;
        puVar7 = puVar9 + 2;
        uVar6 = *(uint *)((int)puVar15 + ((uint)puVar9 >> 3));
        puVar9 = puVar7;
        if (local_38 <= puVar7) {
          puVar9 = local_38;
        }
        avio_w8(*param_2,((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8
                          | uVar6 >> 0x18) << uVar13) >> 0x18);
        iVar5 = (int)puVar14 - (int)puVar9;
      } while (7 < iVar5);
    }
    param_2[2] = iVar5;
    if (iVar5 != 0) {
      uVar6 = *(uint *)((int)puVar15 + ((uint)puVar9 >> 3));
      *(char *)(param_2 + 1) =
           (char)((((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18) << ((uint)puVar9 & 7)) >> (0x20U - iVar5 & 0xff)) <<
                 (8U - iVar5 & 0xff));
    }
    param_7 = 0;
LAB_000874a8:
    avio_write(*param_2,puVar12,param_7);
    if (-1 < param_9 << 0x1e) {
      return -0xb;
    }
    if (param_2[2] == 0) goto LAB_000874be;
    uVar6 = (uint)*(byte *)(param_2 + 1);
  }
  else {
    bVar2 = param_6[1];
    puVar9 = (uint *)((uVar6 & 0x3f) >> 3);
    bVar11 = bVar2 & 0x10;
    if (((bVar1 & 0xf8) == 0) &&
       (uVar13 = (bVar2 >> 5) - 1, bVar3 = (bVar2 & 1) == 0, bVar4 = param_6[2] >> 5 == 0,
       (bVar3 && bVar4 || 3 < uVar13) && ((!bVar3 || !bVar4) && uVar13 != 4))) {
      av_log(param_1,0x18,
             "Interpreting H263 RTP data as RFC 2429/4629 even though signalled with a static payload type.\n"
            );
      param_2[4] = 1;
      iVar5 = FUN_000872d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      return iVar5;
    }
    puVar12 = (uint *)(param_6 + 4);
    param_7 = param_7 + -4;
    if (iVar5 != 0) goto LAB_0008742a;
LAB_00087518:
    if (param_7 < 5) {
      return -0xb;
    }
    uVar13 = *puVar12;
    if ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8) >> 10 != 0x20
       ) {
      return -0xb;
    }
    iVar5 = avio_open_dyn_buf(param_2);
    if (iVar5 < 0) {
      return iVar5;
    }
    param_2[3] = *param_5;
    puVar7 = (uint *)param_2[2];
    if (puVar7 != (uint *)0x0 || puVar9 != (uint *)0x0) goto LAB_00087434;
LAB_00087544:
    if ((bVar1 & 7) == 0) goto LAB_000874a8;
    if (0 < param_7) {
      avio_write(*param_2,puVar12,param_7 + -1);
    }
    param_2[2] = 8 - (uVar6 & 7);
    uVar6 = (uint)*(byte *)((int)puVar12 + param_7 + -1) & 0xff << (uVar6 & 7);
    *(char *)(param_2 + 1) = (char)uVar6;
    if (-1 < param_9 << 0x1e) {
      return -0xb;
    }
  }
  avio_w8(*param_2,uVar6);
LAB_000874be:
  uVar10 = *param_3;
  param_2[2] = 0;
  iVar5 = FUN_000867c0(param_4,param_2,uVar10);
  if (iVar5 < 0) {
    return iVar5;
  }
  if (bVar11 == 0) {
    *(uint *)(param_4 + 0x24) = *(uint *)(param_4 + 0x24) | 1;
  }
  return 0;
}
