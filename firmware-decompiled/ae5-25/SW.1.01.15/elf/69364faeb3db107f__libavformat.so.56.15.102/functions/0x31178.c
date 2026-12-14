// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、avio_feof、avio_rl16、avio_read、av_new_packet，操作全局量 LAB_00031388，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031178
// 地址：0x31178
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00031178(int param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  short asStack_c4 [8];
  undefined1 auStack_b4 [148];

  uVar9 = *(undefined4 *)(param_1 + 0x10);
  uVar14 = avio_seek(uVar9,param_2,0,0,1);
  iVar2 = avio_feof(uVar9);
  if (iVar2 == 0) {
    avio_rl16(uVar9);
    uVar3 = avio_rl16(uVar9);
    uVar12 = uVar3 >> 3;
    if (uVar3 < 0x58) {
      iVar11 = uVar12 * 0x10;
      iVar2 = avio_read(uVar9,asStack_c4,iVar11);
      if (-1 < iVar2) {
        if (iVar11 == iVar2) {
          iVar2 = av_new_packet(param_2,uVar12);
          if (iVar2 < 0) {
            iVar2 = -0xc;
          }
          else {
            if (uVar12 != 0) {
              puVar7 = auStack_b4;
              uVar12 = 0x20;
              puVar8 = puVar7 + iVar11;
              uVar3 = 0;
              puVar4 = *(uint **)(param_2 + 0x18);
              do {
                while( true ) {
                  uVar13 = (uint)(*(short *)(puVar7 + -0x10) == 0x81);
                  if ((int)uVar12 < 2) {
                    uVar3 = uVar3 << (uVar12 & 0xff);
                    uVar10 = uVar12 + 0x1f;
                    *puVar4 = ((byte)((*(short *)(puVar7 + -0x10) == 0x81) >> (1 - uVar12 & 0xff)) |
                              uVar3) << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                              (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
                    puVar4 = puVar4 + 1;
                  }
                  else {
                    uVar13 = uVar13 | uVar3 << 1;
                    uVar10 = uVar12 - 1;
                  }
                  uVar3 = (uint)(*(short *)(puVar7 + -0xe) == 0x81);
                  if ((int)uVar10 < 2) {
                    uVar13 = uVar13 << (uVar10 & 0xff);
                    uVar12 = uVar10 + 0x1f;
                    *puVar4 = ((byte)((*(short *)(puVar7 + -0xe) == 0x81) >> (1 - uVar10 & 0xff)) |
                              uVar13) << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                              (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18;
                    puVar4 = puVar4 + 1;
                  }
                  else {
                    uVar3 = uVar3 | uVar13 << 1;
                    uVar12 = uVar10 - 1;
                  }
                  uVar13 = (uint)(*(short *)(puVar7 + -0xc) == 0x81);
                  if ((int)uVar12 < 2) {
                    uVar3 = uVar3 << (uVar12 & 0xff);
                    uVar10 = uVar12 + 0x1f;
                    *puVar4 = ((byte)((*(short *)(puVar7 + -0xc) == 0x81) >> (1 - uVar12 & 0xff)) |
                              uVar3) << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                              (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
                    puVar4 = puVar4 + 1;
                  }
                  else {
                    uVar13 = uVar13 | uVar3 << 1;
                    uVar10 = uVar12 - 1;
                  }
                  uVar3 = (uint)(*(short *)(puVar7 + -10) == 0x81);
                  if ((int)uVar10 < 2) {
                    uVar13 = uVar13 << (uVar10 & 0xff);
                    uVar12 = uVar10 + 0x1f;
                    *puVar4 = ((byte)((*(short *)(puVar7 + -10) == 0x81) >> (1 - uVar10 & 0xff)) |
                              uVar13) << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                              (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18;
                    puVar4 = puVar4 + 1;
                  }
                  else {
                    uVar3 = uVar3 | uVar13 << 1;
                    uVar12 = uVar10 - 1;
                  }
                  uVar13 = (uint)(*(short *)(puVar7 + -8) == 0x81);
                  if ((int)uVar12 < 2) {
                    uVar3 = uVar3 << (uVar12 & 0xff);
                    uVar10 = uVar12 + 0x1f;
                    *puVar4 = ((byte)((*(short *)(puVar7 + -8) == 0x81) >> (1 - uVar12 & 0xff)) |
                              uVar3) << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                              (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
                    puVar4 = puVar4 + 1;
                  }
                  else {
                    uVar13 = uVar13 | uVar3 << 1;
                    uVar10 = uVar12 - 1;
                  }
                  uVar3 = (uint)(*(short *)(puVar7 + -6) == 0x81);
                  if ((int)uVar10 < 2) {
                    uVar13 = uVar13 << (uVar10 & 0xff);
                    uVar12 = uVar10 + 0x1f;
                    *puVar4 = ((byte)((*(short *)(puVar7 + -6) == 0x81) >> (1 - uVar10 & 0xff)) |
                              uVar13) << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                              (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18;
                    puVar4 = puVar4 + 1;
                  }
                  else {
                    uVar3 = uVar3 | uVar13 << 1;
                    uVar12 = uVar10 - 1;
                  }
                  uVar13 = (uint)(*(short *)(puVar7 + -4) == 0x81);
                  if ((int)uVar12 < 2) {
                    uVar3 = uVar3 << (uVar12 & 0xff);
                    uVar10 = uVar12 + 0x1f;
                    *puVar4 = ((byte)((*(short *)(puVar7 + -4) == 0x81) >> (1 - uVar12 & 0xff)) |
                              uVar3) << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                              (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
                    puVar4 = puVar4 + 1;
                  }
                  else {
                    uVar13 = uVar13 | uVar3 << 1;
                    uVar10 = uVar12 - 1;
                  }
                  psVar1 = (short *)(puVar7 + -2);
                  uVar3 = (uint)(*psVar1 == 0x81);
                  if (1 < (int)uVar10) break;
                  puVar7 = puVar7 + 0x10;
                  uVar13 = uVar13 << (uVar10 & 0xff);
                  uVar12 = uVar10 + 0x1f;
                  puVar5 = puVar4 + 1;
                  *puVar4 = ((byte)((*psVar1 == 0x81) >> (1 - uVar10 & 0xff)) | uVar13) << 0x18 |
                            (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                            uVar13 >> 0x18;
                  puVar4 = puVar5;
                  if (puVar7 == puVar8) goto LAB_00031388;
                }
                puVar7 = puVar7 + 0x10;
                uVar3 = uVar3 | uVar13 << 1;
                uVar12 = uVar10 - 1;
              } while (puVar7 != puVar8);
LAB_00031388:
              if (uVar12 != 0x20) {
                iVar2 = uVar3 << (uVar12 & 0xff);
                puVar5 = puVar4;
                do {
                  puVar6 = (uint *)((int)puVar5 + 1);
                  *(char *)puVar5 = (char)((uint)iVar2 >> 0x18);
                  iVar2 = iVar2 << 8;
                  puVar5 = puVar6;
                } while (puVar6 != (uint *)((int)puVar4 + (0x1f - uVar12 >> 3) + 1));
              }
            }
            *(undefined8 *)(param_2 + 0x40) = uVar14;
            *(undefined4 *)(param_2 + 0x30) = 1;
            iVar2 = 0;
          }
        }
        else {
          iVar2 = -5;
        }
      }
    }
    else {
      iVar2 = -0x41444e49;
    }
  }
  else {
    iVar2 = -0x20464f45;
  }
  return iVar2;
}
