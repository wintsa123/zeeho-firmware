// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_rb32、avio_rl32、av_log、FUN_0007ac7c，使用字符串 "error reading atom "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007af8c
// 地址：0x7af8c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007af8c(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined8 uVar13;
  longlong lVar14;

  iVar10 = *(int *)(param_1 + 0xc);
  avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  uVar1 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
  if ((uVar1 < 8) || (iVar2 = avio_rl32(*(undefined4 *)(param_1 + 0x10)), (int)uVar1 < 0)) {
    iVar2 = -1;
    av_log(param_1,0x10,"error reading atom\n");
  }
  else if (iVar2 == 0x31444552) {
    uVar13 = FUN_0007ac7c();
    if ((int)uVar13 < 0) {
      av_log(param_1,0x10,"error parsing \'red1\' atom\n");
      return (int)uVar13;
    }
    uVar13 = avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar13 >> 0x20),0,0,1);
    iVar11 = *(int *)(param_1 + 0x10);
    iVar6 = *(int *)(iVar11 + 0x58);
    *(undefined8 *)(param_1 + 0x500) = uVar13;
    iVar2 = 0;
    if (iVar6 != 0) {
      lVar14 = avio_size(iVar11);
      avio_seek(iVar11,0,(int)(lVar14 + -0x38),(int)((ulonglong)(lVar14 + -0x38) >> 0x20),0);
      avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1,0,0,1);
      uVar1 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
      if (uVar1 < 8) {
        av_log(param_1,0x10,"error reading end atom\n");
      }
      else {
        uVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
        if ((int)uVar1 < 0) {
          bVar9 = (uVar3 & 0xfbffffff) != 0x424f4552 && uVar3 != 0x534f4552;
          av_log(param_1,0x10,"error reading end atom\n");
        }
        else if ((uVar3 & 0xfbffffff) == 0x424f4552 || uVar3 == 0x534f4552) {
          bVar9 = false;
        }
        else {
          bVar9 = true;
        }
        if (!bVar9) {
          iVar2 = *(int *)(param_1 + 0xc);
          uVar4 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
          uVar5 = *(undefined4 *)(param_1 + 0x10);
          *(undefined4 *)(iVar2 + 8) = uVar4;
          avio_rb32(uVar5);
          avio_rb32(*(undefined4 *)(param_1 + 0x10));
          avio_rb32(*(undefined4 *)(param_1 + 0x10));
          avio_rb32(*(undefined4 *)(param_1 + 0x10));
          avio_rb32(*(undefined4 *)(param_1 + 0x10));
          avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,0x18,0);
          iVar10 = *(int *)(iVar10 + 8);
          if (iVar10 != 0) {
            avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,iVar10,0,0);
            avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
            uVar1 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
            if ((uVar1 < 8) || (uVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10)), (int)uVar1 < 0))
            {
              av_log(param_1,0x10,"error reading \'rdvo\' atom\n");
            }
            if (uVar3 == 0x4f564452) {
              puVar12 = *(uint **)(param_1 + 0xc);
              iVar10 = **(int **)(param_1 + 0x1c);
              *puVar12 = uVar1 - 8 >> 2;
              uVar1 = av_malloc(uVar1);
              puVar12[1] = uVar1;
              if (uVar1 == 0) {
                av_log(param_1,0x10,"error parsing \'rdvo\' atom\n");
              }
              else {
                uVar3 = 0;
                if (*puVar12 != 0) {
                  uVar7 = 0;
                  do {
                    uVar4 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
                    *(undefined4 *)(uVar1 + uVar7 * 4) = uVar4;
                    uVar1 = puVar12[1];
                    uVar8 = uVar7 + 1;
                    if (*(int *)(uVar1 + uVar7 * 4) == 0) {
                      *puVar12 = uVar7;
                      uVar3 = uVar7;
                      break;
                    }
                    uVar3 = *puVar12;
                    uVar7 = uVar8;
                  } while (uVar8 < uVar3);
                }
                if (*(int *)(iVar10 + 0x5c) != 0) {
                  uVar13 = av_rescale_q(uVar3,0,*(undefined4 *)(iVar10 + 0x60),
                                        *(int *)(iVar10 + 0x5c),*(undefined4 *)(iVar10 + 0x28),
                                        *(undefined4 *)(iVar10 + 0x2c));
                  *(undefined8 *)(iVar10 + 0x38) = uVar13;
                }
              }
            }
          }
        }
      }
      avio_seek(*(undefined4 *)(param_1 + 0x10),0,*(undefined4 *)(param_1 + 0x500),
                *(undefined4 *)(param_1 + 0x504),0);
      return 0;
    }
  }
  else {
    iVar2 = -1;
    av_log(param_1,0x10,"could not find \'red1\' atom\n");
  }
  return iVar2;
}
