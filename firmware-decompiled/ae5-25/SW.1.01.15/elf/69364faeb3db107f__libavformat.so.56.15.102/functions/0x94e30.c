// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rl32、avio_rl24、avio_r8、av_malloc、av_freep，使用字符串 "Cannot allocate %u bytes of extradata "，并访问全局量 LAB_000950e8，根据条件分支处理。
// 名称：FUN_00094e30
// 地址：0x94e30
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00094e30(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 local_2c [2];

  piVar12 = *(int **)(param_1 + 0xc);
  uVar13 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = avio_rl32(uVar13);
  *piVar12 = iVar3;
  if ((iVar3 + 0xcdb4b2adU & 0xfdffffff) == 0) {
    iVar3 = avio_rl32(uVar13);
    piVar12[1] = iVar3;
    iVar3 = avio_rl32(uVar13);
    piVar12[2] = iVar3;
    iVar3 = avio_rl32(uVar13);
    piVar12[3] = iVar3;
    iVar3 = avio_rl32(uVar13);
    piVar12[4] = iVar3;
    iVar3 = avio_rl32(uVar13);
    piVar12[5] = iVar3;
    piVar6 = piVar12 + 6;
    if (iVar3 << 0x1f < 0) {
      piVar12[3] = piVar12[3] + 1;
    }
    do {
      iVar3 = avio_rl32(uVar13);
      piVar14 = piVar6 + 1;
      *piVar6 = iVar3;
      piVar6 = piVar14;
    } while (piVar14 != piVar12 + 0xd);
    uVar4 = avio_rl32(uVar13);
    piVar12[0xd] = uVar4;
    if (uVar4 < 0x3fffffff) {
      iVar3 = avio_rl32(uVar13);
      pbVar17 = (byte *)(piVar12 + 0x12);
      piVar14 = piVar12 + 0x1b;
      piVar12[0xe] = iVar3;
      iVar3 = avio_rl32(uVar13);
      piVar12[0xf] = iVar3;
      iVar3 = avio_rl32(uVar13);
      piVar12[0x10] = iVar3;
      iVar3 = avio_rl32(uVar13);
      piVar12[0x11] = iVar3;
      piVar6 = piVar12 + 0x14;
      pbVar18 = pbVar17;
      do {
        iVar3 = avio_rl24(uVar13);
        piVar15 = piVar6 + 1;
        *piVar6 = iVar3;
        bVar1 = avio_r8(uVar13);
        *pbVar18 = bVar1;
        piVar6 = piVar15;
        pbVar18 = pbVar18 + 1;
      } while (piVar15 != piVar14);
      iVar3 = avio_rl32(uVar13);
      piVar12[0x1b] = iVar3;
      if ((uint)piVar12[3] < 0x1000000) {
        iVar3 = av_malloc(piVar12[3] << 2);
        piVar12[0x1c] = iVar3;
        iVar3 = av_malloc(piVar12[3]);
        iVar19 = piVar12[0x1c];
        piVar12[0x1d] = iVar3;
        if (iVar3 == 0 || iVar19 == 0) {
          uVar13 = 0xfffffff4;
          av_freep(piVar12 + 0x1c);
          av_freep(piVar12 + 0x1d);
        }
        else {
          piVar12[0x1f] = (uint)(*piVar12 != 0x324b4d53);
          if (piVar12[3] != 0) {
            uVar4 = 0;
            while( true ) {
              uVar5 = avio_rl32(uVar13);
              *(undefined4 *)(iVar19 + uVar4 * 4) = uVar5;
              uVar4 = uVar4 + 1;
              if ((uint)piVar12[3] <= uVar4) break;
              iVar19 = piVar12[0x1c];
            }
            if (piVar12[3] != 0) {
              uVar4 = 0;
              do {
                uVar2 = avio_r8(uVar13);
                *(undefined1 *)(piVar12[0x1d] + uVar4) = uVar2;
                uVar4 = uVar4 + 1;
              } while (uVar4 < (uint)piVar12[3]);
            }
          }
          piVar6 = (int *)avformat_new_stream(param_1,0);
          if (piVar6 == (int *)0x0) {
            return 0xfffffff4;
          }
          iVar8 = piVar6[2];
          piVar12[0xe9] = *piVar6;
          iVar19 = piVar12[1];
          iVar3 = piVar12[2];
          *(undefined4 *)(iVar8 + 0x8c) = 0xb;
          *(int *)(iVar8 + 0x78) = iVar19;
          iVar19 = *piVar12;
          *(int *)(iVar8 + 0x7c) = iVar3;
          *(undefined4 *)(iVar8 + 8) = 0;
          *(int *)(iVar8 + 0x34) = iVar19;
          iVar3 = piVar12[4];
          *(undefined4 *)(iVar8 + 0x30) = 0x54;
          local_2c[0] = 100000;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          else {
            iVar3 = iVar3 * 100;
          }
          piVar12[4] = iVar3;
          av_reduce(local_2c,piVar12 + 4,100000,0,iVar3,iVar3 >> 0x1f,0x7fffffff);
          avpriv_set_pts_info(piVar6,0x21,piVar12[4],local_2c[0]);
          piVar6[0xe] = piVar12[3];
          piVar6[0xf] = 0;
          piVar15 = piVar12 + 0x14;
          do {
            while( true ) {
              piVar16 = piVar15 + 1;
              piVar15[0xce] = -1;
              if (*piVar15 == 0) break;
              piVar7 = (int *)avformat_new_stream(param_1,0);
              if (piVar7 == (int *)0x0) {
                return 0xfffffff4;
              }
              iVar3 = piVar7[2];
              piVar15[0xce] = *piVar7;
              *(undefined4 *)(iVar3 + 8) = 1;
              bVar1 = *pbVar17;
              if ((bVar1 & 8) == 0) {
                if ((bVar1 & 4) == 0) {
                  if ((bVar1 & 0x80) == 0) {
                    uVar4 = 5;
                  }
                  else {
                    *(undefined4 *)(iVar3 + 0x34) = 0x414b4d53;
                    uVar4 = 0x5017;
                  }
                  pcVar9 = (char *)(uVar4 | 0x10000);
                  *(char **)(iVar3 + 0x30) = pcVar9;
                }
                else {
                  pcVar9 = "";
                  *(char **)(iVar3 + 0x30) = "";
                }
              }
              else {
                pcVar9 = "8";
                *(char **)(iVar3 + 0x30) = "8";
              }
              if ((bVar1 & 0x10) == 0) {
                pcVar10 = (char *)0x1;
                *(undefined4 *)(iVar3 + 0x1a0) = 1;
                uVar21 = 4;
                pcVar9 = pcVar10;
              }
              else {
                uVar21 = 3;
                pcVar10 = (char *)0x2;
                *(undefined4 *)(iVar3 + 0x1a0) = 2;
              }
              bVar20 = (bVar1 & 0x20) == 0;
              iVar19 = *piVar15;
              if (bVar20) {
                pcVar9 = (char *)0x8;
                *(undefined4 *)(iVar3 + 0x318) = 8;
              }
              *(undefined8 *)(iVar3 + 0x1c0) = uVar21;
              *(int *)(iVar3 + 0x19c) = iVar19;
              if (!bVar20) {
                *(undefined4 *)(iVar3 + 0x318) = 0x10;
                pcVar9 = (char *)0x10;
                if (*(int *)(iVar3 + 0x30) == 0x10005) {
                  *(undefined4 *)(iVar3 + 0x30) = 0x10000;
                }
              }
              pbVar17 = pbVar17 + 1;
              uVar11 = (int)pcVar9 * (int)pcVar10 * iVar19;
              uVar4 = uVar11 & ~((int)uVar11 >> 0x20);
              if ((int)uVar11 < 0) {
                uVar4 = uVar11 + 7;
              }
              avpriv_set_pts_info(piVar7,0x40,1,(int)uVar4 >> 3);
              piVar15 = piVar16;
              if (piVar14 == piVar16) goto LAB_000950e8;
            }
            pbVar17 = pbVar17 + 1;
            piVar15 = piVar16;
          } while (piVar14 != piVar16);
LAB_000950e8:
          iVar3 = FUN_0009f3a4(piVar6[2],piVar12[0xd] + 0x10);
          if (iVar3 == 0) {
            iVar3 = avio_read(uVar13,*(int *)(piVar6[2] + 0x60) + 0x10,
                              *(int *)(piVar6[2] + 100) + -0x10);
            if (*(int *)(piVar6[2] + 100) + -0x10 == iVar3) {
              piVar6 = *(int **)(piVar6[2] + 0x60);
              *piVar6 = piVar12[0xe];
              piVar6[1] = piVar12[0xf];
              piVar6[2] = piVar12[0x10];
              piVar6[3] = piVar12[0x11];
              piVar12[0xff] = -1;
              uVar21 = avio_seek(uVar13,0xffffffff,0,0,1);
              *(undefined8 *)(piVar12 + 0x100) = uVar21;
              uVar13 = 0;
            }
            else {
              uVar13 = 0xfffffffb;
              av_freep(piVar12 + 0x1c);
              av_freep(piVar12 + 0x1d);
            }
          }
          else {
            uVar13 = 0xfffffff4;
            av_log(param_1,0x10,"Cannot allocate %u bytes of extradata\n",piVar12[0xd] + 0x10);
            av_freep(piVar12 + 0x1c);
            av_freep(piVar12 + 0x1d);
          }
        }
      }
      else {
        uVar13 = 0xbebbb1b7;
        av_log(param_1,0x10,"Too many frames: %u\n");
      }
    }
    else {
      uVar13 = 0xbebbb1b7;
      av_log(param_1,0x10,"treesize too large\n");
    }
  }
  else {
    uVar13 = 0xbebbb1b7;
  }
  return uVar13;
}
