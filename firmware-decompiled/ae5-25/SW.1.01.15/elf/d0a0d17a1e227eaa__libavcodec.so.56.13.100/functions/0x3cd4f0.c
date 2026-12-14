// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_003cd54c、LAB_003cd620，根据条件分支处理，读写参数对象字段。
// 名称：FUN_003cd4f0
// 地址：0x3cd4f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_003cd4f0(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;

  iVar6 = *(int *)(param_1 + 0x60c);
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (param_3 != 0) {
      uVar2 = param_3 << (*(uint *)(param_1 + 0x608) & 0xff);
      uVar11 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
      uVar2 = uVar2 >> 0x1f;
      if ((int)uVar11 < 0x1000000) goto LAB_003cd54c;
LAB_003cd620:
      uVar11 = 0;
      uVar8 = 0x7f800000;
      uVar5 = 0x2fd;
      uVar4 = uVar11;
      goto LAB_003cd612;
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x3c);
    if ((int)(*(int *)(param_1 + 0x40) - uVar7) < -0xdf) {
      return 0;
    }
    if (param_3 != 0) {
      uVar2 = param_3 << (*(uint *)(param_1 + 0x608) & 0xff);
      uVar11 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
      uVar2 = uVar2 >> 0x1f;
      if ((int)uVar11 < 0x1000000) {
LAB_003cd54c:
        if (iVar6 == 0) {
          uVar11 = uVar11 & 0x7fffff;
          uVar4 = uVar11 * 9;
          uVar5 = 0;
          uVar8 = 0;
        }
        else {
          uVar7 = LZCOUNT(uVar11 | 1) - 8;
          if ((int)uVar7 < iVar6) {
            uVar5 = (iVar6 - uVar7) * 3;
            uVar8 = (iVar6 - uVar7) * 0x800000;
          }
          else {
            uVar7 = iVar6 - 1;
            uVar8 = 0;
            uVar5 = uVar8;
          }
          if (uVar7 == 0) {
LAB_003cd5f6:
            uVar11 = uVar11 & 0x7fffff;
            uVar4 = uVar11 * 9;
          }
          else {
            uVar4 = *(uint *)(param_1 + 0x604);
            uVar11 = uVar11 << (uVar7 & 0xff);
            if ((uVar4 & 1) == 0) {
              if (*(int *)(param_1 + 0x2c) != 0) {
                if ((uVar4 & 2) != 0) {
                  uVar3 = *(uint *)(param_1 + 0x3c);
                  uVar9 = uVar3 & 7;
                  bVar1 = *(byte *)(*(int *)(param_1 + 0x34) + (uVar3 >> 3));
                  if ((int)uVar3 < *(int *)(param_1 + 0x44)) {
                    uVar3 = uVar3 + 1;
                  }
                  *(uint *)(param_1 + 0x3c) = uVar3;
                  if (((int)(uint)bVar1 >> uVar9 & 1U) != 0) goto LAB_003cd75c;
                }
                if ((uVar4 & 4) != 0) {
                  uVar9 = *(uint *)(param_1 + 0x3c);
                  uVar3 = *(uint *)(*(int *)(param_1 + 0x34) + (uVar9 >> 3));
                  uVar4 = *(uint *)(param_1 + 0x44);
                  if (uVar7 + uVar9 <= *(uint *)(param_1 + 0x44)) {
                    uVar4 = uVar7 + uVar9;
                  }
                  *(uint *)(param_1 + 0x3c) = uVar4;
                  uVar11 = ((uVar3 >> (uVar9 & 7)) << (0x20 - uVar7 & 0xff)) >>
                           (0x20 - uVar7 & 0xff) | uVar11;
                  goto LAB_003cd5f6;
                }
              }
              uVar11 = uVar11 & 0x7fffff;
              uVar4 = uVar11 * 9;
            }
            else {
LAB_003cd75c:
              uVar11 = ((1 << (uVar7 & 0xff)) - 1U | uVar11) & 0x7fffff;
              uVar4 = uVar11 * 9;
            }
          }
        }
      }
      else {
        uVar5 = uVar7 & 7;
        uVar11 = *(uint *)(param_1 + 0x44);
        bVar1 = *(byte *)(*(int *)(param_1 + 0x34) + (uVar7 >> 3));
        if ((int)uVar7 < (int)uVar11) {
          uVar7 = uVar7 + 1;
        }
        *(uint *)(param_1 + 0x3c) = uVar7;
        if (((int)(uint)bVar1 >> uVar5 & 1U) == 0) goto LAB_003cd620;
        uVar4 = *(uint *)(*(int *)(param_1 + 0x34) + (uVar7 >> 3));
        uVar8 = 0x7f800000;
        if (uVar7 + 0x17 <= uVar11) {
          uVar11 = uVar7 + 0x17;
        }
        *(uint *)(param_1 + 0x3c) = uVar11;
        uVar5 = 0x2fd;
        uVar11 = uVar4 >> (uVar7 & 7) & 0x7fffff;
        uVar4 = uVar11 * 9;
      }
LAB_003cd612:
      uVar11 = uVar11 | uVar8 | uVar2 << 0x1f;
      goto LAB_003cd520;
    }
    if (*(int *)(param_1 + 0x604) << 0x1c < 0) {
      iVar10 = *(int *)(param_1 + 0x34);
      uVar2 = uVar7 & 7;
      uVar4 = *(uint *)(param_1 + 0x44);
      bVar1 = *(byte *)(iVar10 + (uVar7 >> 3));
      if ((int)uVar7 < (int)uVar4) {
        uVar7 = uVar7 + 1;
      }
      *(uint *)(param_1 + 0x3c) = uVar7;
      if (((int)(uint)bVar1 >> uVar2 & 1U) != 0) {
        uVar11 = uVar7 & 7;
        uVar2 = uVar7 + 0x17;
        if (uVar4 <= uVar7 + 0x17) {
          uVar2 = uVar4;
        }
        uVar7 = *(uint *)(iVar10 + (uVar7 >> 3));
        *(uint *)(param_1 + 0x3c) = uVar2;
        uVar7 = uVar7 >> uVar11;
        if (iVar6 < 0x19) {
          uVar11 = 0;
        }
        uVar7 = uVar7 & 0x7fffff;
        if (iVar6 < 0x19) {
          uVar5 = uVar11;
        }
        else {
          uVar11 = uVar2 & 7;
          uVar8 = uVar2 + 8;
          uVar5 = *(uint *)(iVar10 + (uVar2 >> 3));
          uVar2 = uVar8;
          if (uVar4 <= uVar8) {
            uVar2 = uVar4;
          }
          *(uint *)(param_1 + 0x3c) = uVar2;
          uVar11 = uVar5 >> uVar11 & 0xff;
          uVar5 = uVar11 * 3;
          uVar11 = uVar11 << 0x17;
        }
        uVar8 = uVar2 & 7;
        bVar1 = *(byte *)(iVar10 + (uVar2 >> 3));
        if ((int)uVar2 < (int)uVar4) {
          uVar2 = uVar2 + 1;
        }
        uVar4 = uVar7 * 9;
        *(uint *)(param_1 + 0x3c) = uVar2;
        uVar8 = (int)(uint)bVar1 >> uVar8;
        uVar2 = uVar8 & 1;
        uVar11 = uVar11 | uVar7 | uVar8 << 0x1f;
        goto LAB_003cd520;
      }
      if (*(int *)(param_1 + 0x604) << 0x1b < 0) {
        uVar11 = uVar7 & 7;
        uVar5 = 0;
        bVar1 = *(byte *)(iVar10 + (uVar7 >> 3));
        if ((int)uVar7 < (int)uVar4) {
          uVar7 = uVar7 + 1;
        }
        uVar4 = 0;
        *(uint *)(param_1 + 0x3c) = uVar7;
        uVar11 = (int)(uint)bVar1 >> uVar11;
        uVar2 = uVar11 & 1;
        uVar11 = uVar11 << 0x1f;
        goto LAB_003cd520;
      }
    }
  }
  uVar11 = 0;
  uVar5 = 0;
  uVar4 = 0;
  uVar2 = 0;
LAB_003cd520:
  *param_2 = uVar5 + *param_2 * 0x1b + uVar2 + uVar4;
  return uVar11;
}
