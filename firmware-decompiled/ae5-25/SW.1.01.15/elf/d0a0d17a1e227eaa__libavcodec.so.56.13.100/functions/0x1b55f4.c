// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001b4c60、av_mallocz、av_malloc、FUN_003e7a88、av_buffer_pool_init，操作全局量 LAB_001b599c、LAB_001b59c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b55f4
// 地址：0x1b55f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001b55f4(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;

  FUN_001b4c60();
  uVar11 = param_2[0xcc2];
  uVar7 = param_2[0xcd3] * param_2[0xcd2];
  iVar6 = param_2[0xcd1];
  piVar9 = (int *)(param_1 + 0x16c0);
  iVar5 = param_2[0xcd0];
  iVar4 = param_2[0xcd9];
  iVar1 = param_2[0xcda];
  *(int *)(param_1 + 0x16bc) = (iVar5 >> 2) + 1;
  *piVar9 = (iVar6 >> 2) + 1;
  iVar6 = (iVar6 >> (uVar11 & 0xff)) + 1;
  uVar11 = (iVar5 >> (uVar11 & 0xff)) * iVar6 + iVar6;
  if (uVar7 < 0xdd67c8) {
    uVar2 = av_mallocz(uVar7 * 0x94);
    *(undefined4 *)(param_1 + 0xd90) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0xd90) = 0;
    if (0xffffffe < uVar7) {
      *(undefined4 *)(param_1 + 0xd94) = 0;
      goto LAB_001b599c;
    }
  }
  iVar5 = av_mallocz(uVar7 * 8);
  *(int *)(param_1 + 0xd94) = iVar5;
  if (iVar5 == 0 || *(int *)(param_1 + 0xd90) == 0) goto LAB_001b599c;
  uVar2 = av_malloc(param_2[0xcd5] * param_2[0xcd6]);
  iVar5 = param_2[0xcd5];
  uVar10 = param_2[0xcd6];
  *(undefined4 *)(param_1 + 0x1dc8) = uVar2;
  if ((iVar5 == 0) || (uVar3 = FUN_003e7a88(0x7fffffff), uVar3 <= uVar10)) {
    *(undefined4 *)(param_1 + 0x1dcc) = 0;
    goto LAB_001b599c;
  }
  iVar5 = av_malloc(iVar5 * uVar10);
  *(int *)(param_1 + 0x1dcc) = iVar5;
  if (*(int *)(param_1 + 0x1dc8) == 0 || iVar5 == 0) goto LAB_001b599c;
  iVar5 = param_2[0xcd8];
  uVar10 = param_2[0xcd7];
  uVar2 = 0;
  if (iVar5 != 0) {
    uVar3 = FUN_003e7a88(0x7fffffff);
    if (uVar10 < uVar3) {
      uVar2 = av_malloc(iVar5 * uVar10);
    }
    else {
      uVar2 = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x1dd4) = uVar2;
  uVar2 = av_mallocz(iVar1 * iVar4);
  iVar6 = param_2[0xcda];
  iVar5 = param_2[0xcd9];
  *(undefined4 *)(param_1 + 0x1dd0) = uVar2;
  iVar5 = av_malloc(iVar5 * (iVar6 + 1) + iVar6 + 1);
  *(int *)(param_1 + 0x1dd8) = iVar5;
  if ((*(int *)(param_1 + 0x1dd0) == 0) || (*(int *)(param_1 + 0x1dd4) == 0 || iVar5 == 0))
  goto LAB_001b599c;
  uVar2 = av_mallocz(uVar7);
  *(undefined4 *)(param_1 + 0x1ddc) = uVar2;
  if (uVar11 < 0x1fffffff) {
    uVar2 = av_malloc(uVar11 * 4);
    *(undefined4 *)(param_1 + 0x1dc4) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x1dc4) = 0;
    if (0x7ffffffe < uVar11) {
      *(undefined4 *)(param_1 + 0x1db8) = 0;
      goto LAB_001b599c;
    }
  }
  iVar5 = av_malloc(uVar11);
  *(int *)(param_1 + 0x1db8) = iVar5;
  if (((iVar5 == 0) || (*(int *)(param_1 + 0x1ddc) == 0)) || (*(int *)(param_1 + 0x1dc4) == 0))
  goto LAB_001b599c;
  uVar11 = *(uint *)(param_1 + 0x16bc);
  iVar5 = *piVar9;
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x1dbc) = 0;
  }
  else {
    uVar10 = FUN_003e7a88(0x7fffffff,iVar5);
    if (uVar11 < uVar10) {
      uVar2 = av_mallocz(iVar5 * uVar11);
      iVar5 = *piVar9;
      uVar11 = *(uint *)(param_1 + 0x16bc);
      *(undefined4 *)(param_1 + 0x1dbc) = uVar2;
      if (iVar5 == 0) goto LAB_001b59c0;
    }
    else {
      *(undefined4 *)(param_1 + 0x1dbc) = 0;
    }
    uVar10 = FUN_003e7a88(0x7fffffff,iVar5);
    if (uVar11 < uVar10) {
      iVar5 = av_mallocz(uVar11 * iVar5);
      *(int *)(param_1 + 0x1dc0) = iVar5;
      if (iVar5 != 0 && *(int *)(param_1 + 0x1dbc) != 0) {
        uVar2 = av_buffer_pool_init(iVar1 * iVar4 * 0xc,av_buffer_allocz);
        *(undefined4 *)(param_1 + 0x580) = uVar2;
        iVar1 = av_buffer_pool_init(uVar7 * 0x188,av_buffer_allocz);
        *(int *)(param_1 + 0x584) = iVar1;
        if (iVar1 != 0 && *(int *)(param_1 + 0x580) != 0) {
          iVar5 = param_2[0x12];
          iVar4 = param_2[0xcd1];
          iVar1 = *(int *)(param_1 + 4);
          iVar8 = param_2[3];
          *(int *)(iVar1 + 0x80) = param_2[0xcd0];
          *(int *)(iVar1 + 0x84) = iVar4;
          iVar4 = param_2[4];
          iVar5 = param_2[(iVar5 + -1) * 3 + 0x14];
          iVar6 = param_2[0xf];
          *(int *)(iVar1 + 0x78) = iVar8;
          *(int *)(iVar1 + 0x7c) = iVar4;
          *(int *)(iVar1 + 0xb0) = iVar5;
          *(int *)(iVar1 + 0x8c) = iVar6;
          FUN_0033fb58(iVar1,param_2[0x28],param_2[0x29]);
          if (param_2[0x2c] == 0) {
            iVar1 = *(int *)(param_1 + 4);
            *(undefined4 *)(iVar1 + 0x18c) = 1;
            iVar4 = param_2[0x2f];
          }
          else {
            iVar1 = *(int *)(param_1 + 4);
            if (param_2[0x2e] == 0) {
              uVar2 = 1;
            }
            else {
              uVar2 = 2;
            }
            *(undefined4 *)(iVar1 + 0x18c) = uVar2;
            iVar4 = param_2[0x2f];
          }
          if (iVar4 == 0) {
            *(undefined4 *)(iVar1 + 0x180) = 2;
            *(undefined4 *)(iVar1 + 0x184) = 2;
            *(undefined4 *)(iVar1 + 0x188) = 2;
          }
          else {
            *(uint *)(iVar1 + 0x180) = (uint)*(byte *)(param_2 + 0x30);
            *(uint *)(iVar1 + 0x184) = (uint)*(byte *)((int)param_2 + 0xc1);
            *(uint *)(iVar1 + 0x188) = (uint)*(byte *)((int)param_2 + 0xc2);
          }
          FUN_0020c140(param_1 + 0x16c8,param_2[0xd]);
          FUN_001ea3dc(param_1 + 0x16fc,param_2[0xd]);
          FUN_0004dac0(param_1 + 0x1da8,param_2[0xd]);
          if (*(char *)((int)param_2 + 0x328d) != '\0') {
            av_frame_unref(*(undefined4 *)(param_1 + 0xa8));
            iVar1 = *(int *)(param_1 + 4);
            piVar9 = *(int **)(param_1 + 0xa8);
            iVar4 = *(int *)(iVar1 + 0x80);
            piVar9[0x12] = *(int *)(iVar1 + 0x84) + 2;
            piVar9[0x11] = iVar4 + 2;
            iVar1 = FUN_00340694(iVar1,piVar9,1);
            if (-1 < iVar1) {
              if (*piVar9 != 0) {
                iVar1 = 1 << (param_2[0xe] & 0xffU);
                *piVar9 = *piVar9 + piVar9[8] + iVar1;
                if (piVar9[1] != 0) {
                  piVar9[1] = piVar9[1] + piVar9[9] + iVar1;
                  if (piVar9[2] != 0) {
                    piVar9[2] = piVar9[2] + piVar9[10] + iVar1;
                    if (piVar9[3] != 0) {
                      piVar9[3] = piVar9[3] + piVar9[0xb] + iVar1;
                      if (piVar9[4] != 0) {
                        piVar9[4] = piVar9[4] + piVar9[0xc] + iVar1;
                        if (piVar9[5] != 0) {
                          piVar9[5] = piVar9[5] + piVar9[0xd] + iVar1;
                          if (piVar9[6] != 0) {
                            piVar9[6] = iVar1 + piVar9[0xe] + piVar9[6];
                          }
                        }
                      }
                    }
                  }
                }
              }
              iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x84);
              piVar9[0x11] = *(int *)(*(int *)(param_1 + 4) + 0x80);
              piVar9[0x12] = iVar1;
            }
            *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xa8);
          }
          iVar1 = *param_2;
          *(int **)(param_1 + 0xb4) = param_2;
          iVar1 = *(int *)(*(int *)(param_1 + iVar1 * 4 + 0xbc) + 4);
          *(int *)(param_1 + 0xb0) = iVar1;
          if (*(char *)(iVar1 + 0x1bc) == '\0') {
            if (param_2[0x3c] == 0) {
              return 0;
            }
            iVar4 = param_2[0x3d];
            iVar1 = param_2[0x3e];
          }
          else {
            iVar4 = *(int *)(iVar1 + 0x1c0);
            iVar1 = *(int *)(iVar1 + 0x1c4);
          }
          if (iVar4 != 0 && iVar1 != 0) {
            av_reduce(*(int *)(param_1 + 4) + 900,*(int *)(param_1 + 4) + 0x380,iVar4,0,iVar1,0,
                      0x40000000,0);
          }
          return 0;
        }
      }
      goto LAB_001b599c;
    }
  }
LAB_001b59c0:
  *(undefined4 *)(param_1 + 0x1dc0) = 0;
LAB_001b599c:
  FUN_001b4c60(param_1);
  FUN_001b4c60(param_1);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  return 0xfffffff4;
}
