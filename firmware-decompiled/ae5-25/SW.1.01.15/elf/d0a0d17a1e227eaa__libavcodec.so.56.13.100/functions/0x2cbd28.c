// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_packet_get_side_data、av_log、av_frame_unref、av_frame_move_ref、FUN_00340694，使用字符串 "Packet is too small "，并访问全局量 LAB_002cbee4，根据条件分支处理。
// 名称：FUN_002cbd28
// 地址：0x2cbd28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002cbd28(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  void *__src;
  int iVar1;
  void *pvVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  size_t __n;
  byte *pbVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  undefined1 auStack_a8 [132];

  iVar12 = *(int *)(param_1 + 0x3c);
  piVar16 = *(int **)(iVar12 + 4);
  puVar17 = *(undefined4 **)(iVar12 + 8);
  __src = (void *)av_packet_get_side_data(param_4,0);
  if (*(int *)(param_4 + 0x1c) < 0x86) {
    av_log(param_1,0x10,"Packet is too small\n");
    return -0x41444e49;
  }
  iVar5 = *(int *)(param_4 + 0x18);
  *(int *)(iVar12 + 0x410) = *(int *)(param_4 + 0x1c) + iVar5;
  *(int *)(iVar12 + 0x40c) = iVar5;
  *(int *)(iVar12 + 0x414) = iVar5;
  av_frame_unref(puVar17);
  av_frame_move_ref(puVar17,piVar16);
  iVar5 = FUN_00340694(param_1,piVar16,1);
  if (iVar5 < 0) {
    return iVar5;
  }
  iVar5 = *(int *)(iVar12 + 0x40c);
  iVar18 = *piVar16;
  uVar6 = *(int *)(iVar12 + 0x410) - iVar5;
  if (uVar6 < 5) {
    pvVar2 = (void *)(iVar5 + uVar6);
  }
  else {
    pvVar2 = (void *)(iVar5 + 4);
  }
  *(void **)(iVar12 + 0x40c) = pvVar2;
  __n = *(int *)(iVar12 + 0x410) - (int)pvVar2;
  if (0x7f < __n) {
    __n = 0x80;
  }
  pvVar2 = memcpy(auStack_a8,pvVar2,__n);
  pbVar3 = *(byte **)(iVar12 + 0x410);
  pbVar7 = (byte *)(*(int *)(iVar12 + 0x40c) + __n);
  pbVar14 = pbVar7 + (pbVar3 != pbVar7);
  if ((int)pbVar3 - (int)pbVar14 < 1) {
    bVar13 = 0;
    *(byte **)(iVar12 + 0x40c) = pbVar14;
  }
  else {
    pbVar14 = pbVar14 + 1;
    *(byte **)(iVar12 + 0x40c) = pbVar14;
    bVar13 = pbVar7[pbVar3 != pbVar7];
    if (bVar13 == 0x10) {
      iVar11 = *(int *)(param_1 + 0x7c);
      iVar8 = (int)pbVar3 - (int)pbVar14;
      iVar19 = piVar16[8];
      iVar15 = *(int *)(param_1 + 0x78);
      bVar20 = pbVar14 == pbVar3;
      iVar5 = (int)pbVar14 - (int)pbVar3;
      if (!bVar20) {
        iVar5 = iVar11;
      }
      iVar18 = iVar19 * (iVar11 + -1) + iVar18;
      if ((!bVar20 && iVar11 != 0) && iVar5 < 0 == (bVar20 && SBORROW4((int)pbVar14,(int)pbVar3))) {
        iVar5 = 0;
        do {
          while (iVar8 < 1) {
            iVar8 = 1;
            pbVar7 = pbVar14;
LAB_002cbee4:
            iVar9 = (int)pbVar3 - (int)pbVar7;
LAB_002cbeea:
            iVar10 = 0;
            iVar1 = iVar5;
            while( true ) {
              iVar5 = iVar1 + 1;
              if (iVar9 < 1) {
                bVar13 = 0;
              }
              else {
                *(byte **)(iVar12 + 0x40c) = pbVar7 + 1;
                bVar13 = *pbVar7;
              }
              iVar10 = iVar10 + 1;
              *(byte *)(iVar18 + iVar1) = bVar13;
              if (iVar15 <= iVar5) {
                iVar11 = iVar11 + -1;
                iVar18 = iVar18 - iVar19;
                iVar5 = 0;
                if (iVar11 == 0) goto LAB_002cbdf8;
              }
              if (iVar10 == iVar8) break;
              pbVar7 = *(byte **)(iVar12 + 0x40c);
              iVar9 = *(int *)(iVar12 + 0x410) - (int)pbVar7;
              iVar1 = iVar5;
            }
            pbVar3 = *(byte **)(iVar12 + 0x410);
            pbVar14 = *(byte **)(iVar12 + 0x40c);
            iVar8 = (int)pbVar3 - (int)pbVar14;
            if (pbVar14 == pbVar3) goto LAB_002cbdf8;
          }
          pbVar7 = pbVar14 + 1;
          *(byte **)(iVar12 + 0x40c) = pbVar7;
          uVar6 = (uint)*pbVar14;
          if (uVar6 == 0xfc) break;
          if (uVar6 < 0xf8) {
            if (uVar6 < 0xf0) {
              if (uVar6 < 0xe0) {
                if (uVar6 < 0xc0) {
                  if (uVar6 < 0x80) {
                    iVar8 = uVar6 + 1;
                    goto LAB_002cbee4;
                  }
                  iVar9 = (int)pbVar3 - (int)pbVar7;
                  if (iVar9 < 1) {
                    uVar4 = 0;
                  }
                  else {
                    pbVar7 = pbVar14 + 2;
                    *(byte **)(iVar12 + 0x40c) = pbVar7;
                    uVar4 = (uint)pbVar14[1];
                    iVar9 = (int)pbVar3 - (int)pbVar7;
                  }
                  iVar8 = (uVar6 & 0x7f) * 0x100 + uVar4 + 1;
                }
                else {
                  iVar9 = (int)pbVar3 - (int)pbVar7;
                  if (iVar9 < 1) {
                    iVar8 = 0;
                    uVar4 = 0;
                  }
                  else {
                    pbVar7 = pbVar14 + 2;
                    *(byte **)(iVar12 + 0x40c) = pbVar7;
                    iVar9 = (int)pbVar3 - (int)pbVar7;
                    bVar13 = pbVar14[1];
                    if (iVar9 < 1) {
                      iVar8 = (uint)bVar13 << 8;
                      uVar4 = 0;
                    }
                    else {
                      pbVar7 = pbVar14 + 3;
                      *(byte **)(iVar12 + 0x40c) = pbVar7;
                      iVar9 = (int)pbVar3 - (int)pbVar7;
                      uVar4 = (uint)pbVar14[2];
                      iVar8 = (uint)bVar13 << 8;
                    }
                  }
                  iVar8 = iVar8 + (uVar6 & 0x3f) * 0x10000 + uVar4 + 1;
                }
                goto LAB_002cbeea;
              }
              iVar8 = (int)pbVar3 - (int)pbVar7;
              iVar9 = (uVar6 & 0x1f) + 2;
            }
            else {
              iVar8 = (int)pbVar3 - (int)pbVar7;
              if (iVar8 < 1) {
                uVar4 = 0;
              }
              else {
                pbVar7 = pbVar14 + 2;
                *(byte **)(iVar12 + 0x40c) = pbVar7;
                uVar4 = (uint)pbVar14[1];
                iVar8 = (int)pbVar3 - (int)pbVar7;
              }
              iVar9 = (uVar6 & 0xf) * 0x100 + uVar4 + 2;
            }
          }
          else {
            iVar8 = (int)pbVar3 - (int)pbVar7;
            if (iVar8 < 1) {
              iVar9 = 0;
              uVar4 = 0;
            }
            else {
              pbVar7 = pbVar14 + 2;
              *(byte **)(iVar12 + 0x40c) = pbVar7;
              iVar8 = (int)pbVar3 - (int)pbVar7;
              bVar13 = pbVar14[1];
              if (iVar8 < 1) {
                iVar9 = (uint)bVar13 << 8;
                uVar4 = 0;
              }
              else {
                pbVar7 = pbVar14 + 3;
                *(byte **)(iVar12 + 0x40c) = pbVar7;
                iVar8 = (int)pbVar3 - (int)pbVar7;
                uVar4 = (uint)pbVar14[2];
                iVar9 = (uint)bVar13 << 8;
              }
            }
            iVar9 = (uVar6 & 7) * 0x10000 + iVar9 + uVar4 + 2;
          }
          if (iVar8 < 1) {
            bVar13 = 0;
          }
          else {
            *(byte **)(iVar12 + 0x40c) = pbVar7 + 1;
            bVar13 = *pbVar7;
          }
          iVar8 = 0;
          do {
            while( true ) {
              iVar1 = iVar5 + 1;
              *(byte *)(iVar18 + iVar5) = bVar13;
              iVar5 = 0;
              if (iVar15 <= iVar1) break;
              iVar8 = iVar8 + 1;
              iVar5 = iVar1;
              if (iVar8 == iVar9) goto LAB_002cbeca;
            }
            iVar11 = iVar11 + -1;
            iVar18 = iVar18 - iVar19;
            if (iVar11 == 0) goto LAB_002cbdf8;
            iVar8 = iVar8 + 1;
          } while (iVar8 != iVar9);
LAB_002cbeca:
          pbVar3 = *(byte **)(iVar12 + 0x410);
          pbVar14 = *(byte **)(iVar12 + 0x40c);
          iVar8 = (int)pbVar3 - (int)pbVar14;
          if (pbVar14 == pbVar3) break;
        } while( true );
      }
      goto LAB_002cbdf8;
    }
  }
  FUN_002cb970(iVar12,iVar18,piVar16[8],*(undefined4 *)(param_1 + 0x78),
               *(undefined4 *)(param_1 + 0x7c),bVar13,pvVar2,*puVar17);
LAB_002cbdf8:
  if (__src != (void *)0x0) {
    piVar16[0x4c] = 1;
    memcpy((void *)(iVar12 + 0xc),__src,0x400);
  }
  memcpy((void *)piVar16[1],(void *)(iVar12 + 0xc),0x400);
  iVar12 = av_frame_ref(param_2,piVar16);
  if (-1 < iVar12) {
    *param_3 = 1;
    iVar12 = *(int *)(param_4 + 0x1c);
  }
  return iVar12;
}
