// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat_new_stream、av_malloc、avio_rb32、FUN_0009f3a4、avpriv_set_pts_info，使用字符串 "Invalid sample rate: %d "，并访问全局量 LAB_0007c320，根据条件分支处理。
// 名称：FUN_0007c240
// 地址：0x7c240
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c240(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;

  puVar7 = *(undefined4 **)(param_1 + 0xc);
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = avformat_new_stream(param_1,0);
  if (iVar2 != 0) {
    iVar11 = *(int *)(iVar2 + 8);
    puVar3 = (undefined1 *)av_malloc(0x1020);
    if (puVar3 != (undefined1 *)0x0) {
      uVar4 = avio_rb32(uVar8);
      *puVar3 = 0x52;
      puVar3[1] = 0x65;
      puVar3[2] = 100;
      puVar3[3] = 0x53;
      uVar4 = (uVar4 ^ 0x52656453) >> 0x15 | (uVar4 ^ 0x52656453) << 0xb;
      puVar13 = (uint *)(puVar3 + 4);
      do {
        uVar4 = uVar4 + (uVar4 >> 0x1d | uVar4 << 3);
        uVar5 = avio_rb32(uVar8);
        uVar5 = uVar5 ^ uVar4;
        puVar14 = puVar13 + 1;
        *puVar13 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                   uVar5 >> 0x18;
        puVar13 = puVar14;
      } while ((uint *)(puVar3 + 0x1000) != puVar14);
      *(undefined4 *)(iVar11 + 8) = 1;
      *(undefined4 *)(iVar11 + 0x30) = 0x11012;
      uVar4 = *(uint *)(puVar3 + 0x3c);
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      *(uint *)(iVar11 + 0x19c) = uVar4;
      if (uVar4 - 1 < 96000) {
        uVar4 = *(uint *)(puVar3 + 0x40);
        *(undefined4 *)(iVar2 + 0x3c) = 0;
        *(uint *)(iVar2 + 0x38) =
             (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18) * 0xe;
        *puVar7 = 0;
        bVar1 = puVar3[0x4e];
        uVar4 = (uint)bVar1;
        *(uint *)(iVar11 + 0x1a0) = uVar4;
        if (uVar4 != 0) {
          iVar9 = uVar4 * 8 + 0x54;
          if (puVar3[0x4f] == '\0') {
            uVar4 = (short)(ushort)bVar1 * 0x2e + iVar9;
          }
          else {
            iVar9 = uVar4 * 8 + 100;
            uVar4 = (short)(ushort)bVar1 * 0x2e + iVar9;
          }
          if (uVar4 < 0x1001) {
            iVar6 = FUN_0009f3a4(iVar11,(int)(short)(ushort)bVar1 << 5);
            if (iVar6 == 0) {
              if (0 < *(int *)(iVar11 + 0x1a0)) {
                iVar6 = 0;
                puVar7 = (undefined4 *)(puVar3 + iVar9);
                do {
                  iVar12 = iVar6 * 0x20;
                  iVar6 = iVar6 + 1;
                  uVar15 = puVar7[1];
                  iVar9 = *(int *)(iVar11 + 0x60) + iVar12;
                  uVar10 = puVar7[2];
                  uVar8 = puVar7[3];
                  *(undefined4 *)(*(int *)(iVar11 + 0x60) + iVar12) = *puVar7;
                  *(undefined4 *)(iVar9 + 4) = uVar15;
                  *(undefined4 *)(iVar9 + 8) = uVar10;
                  *(undefined4 *)(iVar9 + 0xc) = uVar8;
                  uVar15 = puVar7[5];
                  uVar10 = puVar7[6];
                  uVar8 = puVar7[7];
                  *(undefined4 *)(iVar9 + 0x10) = puVar7[4];
                  *(undefined4 *)(iVar9 + 0x14) = uVar15;
                  *(undefined4 *)(iVar9 + 0x18) = uVar10;
                  *(undefined4 *)(iVar9 + 0x1c) = uVar8;
                  puVar7 = (undefined4 *)((int)puVar7 + 0x2e);
                } while (iVar6 < *(int *)(iVar11 + 0x1a0));
              }
              avpriv_set_pts_info(iVar2,0x40,1,*(undefined4 *)(iVar11 + 0x19c));
              uVar8 = 0;
            }
            else {
              uVar8 = 0xfffffff4;
            }
            goto LAB_0007c320;
          }
        }
        uVar8 = 0xbebbb1b7;
      }
      else {
        uVar8 = 0xbebbb1b7;
        av_log(param_1,0x10,"Invalid sample rate: %d\n");
      }
LAB_0007c320:
      av_free(puVar3);
      return uVar8;
    }
  }
  return 0xfffffff4;
}
