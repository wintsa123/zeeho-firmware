// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047798、avio_seek、FUN_0002e300、avio_rl32、avio_skip，使用字符串 "invalid number of samples "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009a710
// 地址：0x9a710
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a710(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;

  piVar10 = *(int **)(param_1 + 0xc);
  FUN_00047798();
  uVar14 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
  FUN_0002e300(*(undefined4 *)(param_1 + 0x10),0x9a9f1,0xffffffff);
  uVar15 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  if ((int)uVar15 == 0x31415454) {
    avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar15 >> 0x20),2,0);
    uVar1 = avio_rl16(*(undefined4 *)(param_1 + 0x10));
    uVar2 = avio_rl16(*(undefined4 *)(param_1 + 0x10));
    iVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    if (iVar3 - 1U < 1000000) {
      iVar4 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
      if (iVar4 == 0) {
        av_log(param_1,0x10,"invalid number of samples\n");
        uVar1 = 0xbebbb1b7;
      }
      else {
        uVar5 = FUN_0002e2e8(*(undefined4 *)(param_1 + 0x10));
        uVar6 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        if (uVar6 == ~uVar5) {
          iVar7 = (iVar3 << 8) / 0xf5;
          piVar10[2] = iVar7;
          uVar15 = FUN_000ad2bc(iVar4,iVar7);
          iVar9 = (int)((ulonglong)uVar15 >> 0x20);
          if (iVar9 == 0) {
            piVar10[3] = iVar7;
            iVar7 = 0;
          }
          else {
            piVar10[3] = iVar9;
            if (iVar9 < iVar7) {
              iVar7 = 1;
            }
            else {
              iVar7 = 0;
            }
          }
          iVar7 = iVar7 + (int)uVar15;
          *piVar10 = iVar7;
          piVar10[1] = 0;
          if (iVar7 - 1U < 0x3ffffffe) {
            iVar7 = avformat_new_stream(param_1,0);
            if (iVar7 != 0) {
              avpriv_set_pts_info(iVar7,0x40,1,iVar3);
              *(undefined4 *)(iVar7 + 0x30) = 0;
              *(undefined4 *)(iVar7 + 0x34) = 0;
              *(int *)(iVar7 + 0x38) = iVar4;
              *(undefined4 *)(iVar7 + 0x3c) = 0;
              uVar15 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
              uVar12 = *(undefined4 *)(iVar7 + 8);
              uVar5 = *piVar10 * 4;
              uVar6 = (uint)uVar15 + uVar5;
              iVar4 = avio_seek(*(undefined4 *)(param_1 + 0x10),uVar5,0,0,1);
              uVar16 = FUN_0009f3a4(uVar12,iVar4 - (int)uVar14);
              if ((int)uVar16 == 0) {
                avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar16 >> 0x20),
                          (int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0);
                avio_read(*(undefined4 *)(param_1 + 0x10),
                          *(undefined4 *)(*(int *)(iVar7 + 8) + 0x60),
                          *(undefined4 *)(*(int *)(iVar7 + 8) + 100));
                FUN_0002e300(*(undefined4 *)(param_1 + 0x10),0x9a9f1,0xffffffff);
                if (0 < *piVar10) {
                  iVar4 = 0;
                  uVar11 = uVar6 + 4;
                  iVar9 = (int)((ulonglong)uVar15 >> 0x20) +
                          ((int)uVar5 >> 0x1f) + (uint)CARRY4((uint)uVar15,uVar5) +
                          (uint)(0xfffffffb < uVar6);
                  do {
                    uVar5 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
                    bVar13 = CARRY4(uVar11,uVar5);
                    iVar8 = piVar10[2] * iVar4;
                    iVar4 = iVar4 + 1;
                    uVar14 = VectorShiftRight(CONCAT44(iVar8,iVar8),0x20);
                    av_add_index_entry(iVar7,iVar8,uVar11,iVar9,uVar14,uVar5,0,1);
                    uVar11 = uVar11 + uVar5;
                    iVar9 = iVar9 + (uint)bVar13;
                  } while (iVar4 < *piVar10);
                }
                uVar5 = FUN_0002e2e8(*(undefined4 *)(param_1 + 0x10));
                uVar6 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
                if (uVar6 != ~uVar5) {
                  av_log(param_1,0x10,"Seek table CRC error\n");
                  return 0xbebbb1b7;
                }
                iVar9 = *(int *)(param_1 + 0x10);
                iVar7 = *(int *)(iVar7 + 8);
                iVar4 = *(int *)(iVar9 + 0x58);
                *(char **)(iVar7 + 0x30) = "IL_54";
                *(undefined4 *)(iVar7 + 0x1a0) = uVar1;
                *(int *)(iVar7 + 0x19c) = iVar3;
                *(undefined4 *)(iVar7 + 0x318) = uVar2;
                *(undefined4 *)(iVar7 + 8) = 1;
                if (iVar4 == 0) {
                  return 0;
                }
                uVar14 = avio_seek(iVar9,iVar9,0,0,1);
                FUN_000255c4(param_1);
                avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1,(int)uVar14,
                          (int)((ulonglong)uVar14 >> 0x20),0);
                return 0;
              }
            }
            uVar1 = 0xfffffff4;
          }
          else {
            av_log(param_1,0x10,"totalframes %d invalid\n",iVar7);
            uVar1 = 0xbebbb1b7;
          }
        }
        else {
          av_log(param_1,0x10,"Header CRC error\n");
          uVar1 = 0xbebbb1b7;
        }
      }
    }
    else {
      av_log(param_1,0x10,"nonsense samplerate\n");
      uVar1 = 0xbebbb1b7;
    }
  }
  else {
    uVar1 = 0xbebbb1b7;
  }
  return uVar1;
}
