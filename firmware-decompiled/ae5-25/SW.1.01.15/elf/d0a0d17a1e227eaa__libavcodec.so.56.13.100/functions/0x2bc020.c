// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002b8838，操作全局量 LAB_002bc0e4、LAB_002bc126，根据条件分支处理，包含循环遍历。
// 名称：FUN_002bc020
// 地址：0x2bc020
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * FUN_002bc020(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                   byte *param_5,byte *param_6)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;

  iVar5 = *param_1;
  param_1[8] = 0;
  *param_4 = 0;
  if (*(int *)(iVar5 + 0x14) == 0) {
    uVar2 = *(uint *)(iVar5 + 0x20);
    uVar4 = *(uint *)(iVar5 + 0x24);
    if (0 < (int)param_6) {
      uVar4 = uVar4 << 8 | uVar2 >> 0x18;
      uVar2 = uVar2 << 8 | (uint)*param_5;
      if (uVar2 == 0xd0a1a0a && (uVar4 == 0x8a4d4e47 || uVar4 == 0x89504e47)) {
        pbVar7 = (byte *)0x1;
      }
      else {
        pbVar6 = param_5;
        do {
          pbVar7 = pbVar6;
          if (param_5 + (int)(param_6 + -1) == pbVar7) goto LAB_002bc0e4;
          uVar4 = uVar4 << 8 | uVar2 >> 0x18;
          uVar2 = uVar2 << 8 | (uint)pbVar7[1];
          pbVar6 = pbVar7 + 1;
        } while (uVar2 != 0xd0a1a0a || uVar4 != 0x8a4d4e47 && uVar4 != 0x89504e47);
        pbVar7 = pbVar7 + (2 - (int)param_5);
      }
      *(uint *)(iVar5 + 0x20) = uVar2;
      *(uint *)(iVar5 + 0x24) = uVar4;
      *(undefined4 *)(iVar5 + 0x14) = 1;
      goto LAB_002bc126;
    }
LAB_002bc0e4:
    *(uint *)(iVar5 + 0x20) = uVar2;
    *(uint *)(iVar5 + 0x24) = uVar4;
  }
  else {
    pbVar7 = *(byte **)(iVar5 + 0x30);
    if (pbVar7 != (byte *)0x0) {
      pbVar6 = pbVar7;
      if (param_6 <= pbVar7) {
        pbVar6 = param_6;
      }
      *(int *)(iVar5 + 0x30) = (int)pbVar7 - (int)pbVar6;
      if ((int)pbVar7 - (int)pbVar6 != 0) goto LAB_002bc0e8;
      pbVar7 = pbVar6;
      if (*(int *)(iVar5 + 0x28) == -1) goto LAB_002bc0ec;
    }
LAB_002bc126:
    for (; (int)pbVar7 < (int)param_6; pbVar7 = pbVar7 + 1) {
      iVar1 = *(int *)(iVar5 + 0x28);
      uVar2 = (uint)param_5[(int)pbVar7] | *(int *)(iVar5 + 0x10) << 8;
      *(uint *)(iVar5 + 0x10) = uVar2;
      if (iVar1 == 3) {
        *(uint *)(iVar5 + 0x2c) = uVar2;
        if ((int)uVar2 < 0) {
          pbVar6 = (byte *)0xffffff9c;
          *(undefined4 *)(iVar5 + 0x14) = 0;
          *(undefined4 *)(iVar5 + 0x28) = 0;
          goto LAB_002bc0ec;
        }
        *(uint *)(iVar5 + 0x2c) = uVar2 + 4;
LAB_002bc13a:
        *(int *)(iVar5 + 0x28) = iVar1 + 1;
      }
      else {
        if (iVar1 != 7) goto LAB_002bc13a;
        uVar4 = *(uint *)(iVar5 + 0x2c);
        if (uVar4 < (uint)((int)param_6 - (int)pbVar7)) {
          pbVar3 = *(byte **)(iVar5 + 0x30);
        }
        else {
          pbVar3 = pbVar7 + uVar4 + (1 - (int)param_6);
          *(byte **)(iVar5 + 0x30) = pbVar3;
        }
        if (uVar2 == 0x49454e44) {
          pbVar6 = pbVar7 + uVar4 + 1;
          if (pbVar3 != (byte *)0x0) {
            pbVar6 = (byte *)0xffffff9c;
            *(undefined4 *)(iVar5 + 0x28) = 0xffffffff;
          }
          goto LAB_002bc0ec;
        }
        *(undefined4 *)(iVar5 + 0x28) = 0;
        if (pbVar3 != (byte *)0x0) break;
        pbVar7 = pbVar7 + uVar4;
      }
    }
  }
LAB_002bc0e8:
  pbVar6 = (byte *)0xffffff9c;
LAB_002bc0ec:
  iVar1 = FUN_002b8838(iVar5,pbVar6,&param_5,&param_6);
  if (iVar1 < 0) {
    pbVar6 = param_6;
  }
  else {
    *(undefined4 *)(iVar5 + 0x14) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *param_3 = param_5;
    *param_4 = param_6;
  }
  return pbVar6;
}
