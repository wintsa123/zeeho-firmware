// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003409a8、FUN_0009f0e4、av_frame_ref，操作全局量 LAB_0009f2a2、LAB_0009f266，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f148
// 地址：0x9f148
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0009f148(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;

  piVar15 = *(int **)(param_1 + 0x3c);
  pbVar9 = *(byte **)(param_4 + 0x18);
  iVar12 = *(int *)(param_4 + 0x1c);
  piVar15[0x15] = 0;
  piVar15[0x14] = 0;
  iVar3 = FUN_003409a8(param_1,*piVar15);
  if (-1 < iVar3) {
    pbVar13 = pbVar9 + iVar12;
    iVar3 = *piVar15;
    *(undefined4 *)(iVar3 + 0x58) = 1;
    *(undefined4 *)(iVar3 + 0x130) = 1;
    piVar5 = *(int **)(iVar3 + 4);
    piVar7 = piVar15 + 1;
    do {
      piVar8 = piVar7 + 4;
      iVar14 = piVar7[1];
      iVar3 = piVar7[2];
      iVar4 = piVar7[3];
      *piVar5 = *piVar7;
      piVar5[1] = iVar14;
      piVar5[2] = iVar3;
      piVar5[3] = iVar4;
      piVar5 = piVar5 + 4;
      piVar7 = piVar8;
    } while (piVar8 != piVar15 + 0x11);
    if (*(undefined **)(param_1 + 0x30) == (undefined *)0x5842494e) {
      pbVar10 = pbVar9 + 2;
      if (pbVar10 < pbVar13) {
        uVar16 = *pbVar9 & 0x3f;
        bVar6 = *pbVar9 >> 6;
        if (bVar6 == 2) goto LAB_0009f2a2;
LAB_0009f266:
        if (bVar6 != 3) {
          if (bVar6 == 1) {
            bVar6 = pbVar9[1];
            pbVar9 = pbVar10;
            if (pbVar13 <= pbVar10) goto LAB_0009f28e;
            do {
              pbVar11 = pbVar9;
              pbVar9 = pbVar11 + 1;
              FUN_0009f0e4(param_1,bVar6,*pbVar11);
            } while (pbVar9 < pbVar13 && (int)pbVar11 - (int)pbVar10 < (int)uVar16);
            pbVar10 = pbVar11 + 3;
            goto joined_r0x0009f312;
          }
          iVar3 = 0;
          pbVar9 = pbVar9 + 1;
          do {
            iVar3 = iVar3 + 1;
            pbVar10 = pbVar9;
            if (pbVar13 <= pbVar9 + 1) goto LAB_0009f28e;
            pbVar10 = pbVar9 + 2;
            FUN_0009f0e4(param_1,*pbVar9,pbVar9[1]);
            pbVar9 = pbVar10;
            if (iVar3 == uVar16 + 1) goto LAB_0009f28e;
          } while( true );
        }
        bVar6 = pbVar9[1];
        bVar2 = pbVar9[2];
        if (pbVar9 + 3 < pbVar13) {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            FUN_0009f0e4(param_1,bVar6,bVar2);
          } while (uVar16 + 1 != iVar3);
        }
        pbVar10 = pbVar9 + 5;
        pbVar9 = pbVar9 + 3;
        while (pbVar10 < pbVar13) {
          while( true ) {
            uVar16 = *pbVar9 & 0x3f;
            bVar6 = *pbVar9 >> 6;
            if (bVar6 != 2) goto LAB_0009f266;
LAB_0009f2a2:
            bVar6 = pbVar9[1];
            pbVar9 = pbVar10;
            if (pbVar10 < pbVar13) break;
LAB_0009f28e:
            pbVar9 = pbVar10;
            pbVar10 = pbVar10 + 2;
joined_r0x0009f312:
            if (pbVar13 <= pbVar10) goto LAB_0009f1f4;
          }
          do {
            pbVar11 = pbVar9;
            pbVar9 = pbVar11 + 1;
            FUN_0009f0e4(param_1,*pbVar11,bVar6);
          } while (pbVar9 < pbVar13 && (int)pbVar11 - (int)pbVar10 < (int)uVar16);
          pbVar10 = pbVar11 + 3;
        }
      }
    }
    else if (*(undefined **)(param_1 + 0x30) == &UNK_00494446) {
      while( true ) {
        pbVar10 = pbVar9 + 2;
        pbVar11 = pbVar9;
        if (pbVar13 <= pbVar9 + 2) break;
        while (pbVar9 = pbVar10, *(short *)pbVar11 != 1) {
          FUN_0009f0e4(param_1,*pbVar11,pbVar11[1]);
          pbVar10 = pbVar9 + 2;
          pbVar11 = pbVar9;
          if (pbVar13 <= pbVar10) goto LAB_0009f1f4;
        }
        pbVar9 = pbVar11 + 6;
        if (pbVar13 < pbVar9) break;
        if (pbVar11[2] != 0) {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            FUN_0009f0e4(param_1,pbVar11[4],pbVar11[5]);
          } while (iVar3 < (int)(uint)pbVar11[2]);
        }
      }
    }
    else if (pbVar9 + 1 < pbVar13) {
      pbVar10 = pbVar9 + 2;
      do {
        pbVar11 = pbVar10 + -1;
        pbVar1 = pbVar10 + -2;
        pbVar10 = pbVar10 + 2;
        FUN_0009f0e4(param_1,*pbVar1,*pbVar11);
      } while (pbVar9 + ((uint)(pbVar13 + (-2 - (int)pbVar9)) & 0xfffffffe) + 4 != pbVar10);
    }
LAB_0009f1f4:
    iVar3 = av_frame_ref(param_2,*piVar15);
    if (-1 < iVar3) {
      *param_3 = 1;
      iVar3 = iVar12;
    }
  }
  return iVar3;
}
