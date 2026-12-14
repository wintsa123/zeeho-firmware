// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002b8838，操作全局量 LAB_0007c930、LAB_0007ca20，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c914
// 地址：0x7c914
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0007c914(int *param_1,undefined4 param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x28) == 0) {
    uVar4 = *(uint *)(iVar2 + 0x20);
    uVar7 = *(uint *)(iVar2 + 0x24);
    if (0 < param_6) {
      pbVar3 = (byte *)(param_5 + -1);
      do {
        uVar8 = uVar7 << 8;
        uVar11 = uVar4 >> 0x18;
        uVar7 = uVar8 | uVar11;
        pbVar1 = pbVar3 + 1;
        uVar10 = (uint)*pbVar1;
        uVar5 = uVar4 << 8;
        uVar4 = uVar5 | uVar10;
        if (((uVar8 & 0xffff0000) == 0x80000000 && uVar5 == 0x3120400) &&
           (uVar11 = (uVar8 & 0xffff | uVar11) + 4, 7 < uVar11 && uVar10 != 0)) {
          *(uint *)(iVar2 + 0x28) = uVar11;
          *(uint *)(iVar2 + 0x20) = uVar4;
          *(uint *)(iVar2 + 0x24) = uVar7;
          *(uint *)(iVar2 + 0x2c) = uVar10 * 0x12;
          *(byte **)(iVar2 + 0x30) = pbVar3 + uVar10 * 0x12 + uVar11 + (-6 - param_5);
          iVar9 = *(int *)(iVar2 + 0x30);
          if (iVar9 != 0) goto LAB_0007c930;
          goto LAB_0007ca20;
        }
        pbVar3 = pbVar1;
      } while ((byte *)(param_5 + param_6 + -1) != pbVar1);
    }
    iVar9 = -100;
    *(uint *)(iVar2 + 0x20) = uVar4;
    *(uint *)(iVar2 + 0x24) = uVar7;
  }
  else {
    iVar9 = *(int *)(iVar2 + 0x30);
    if (iVar9 == 0) {
LAB_0007ca20:
      iVar9 = *(int *)(iVar2 + 0x2c);
    }
LAB_0007c930:
    if (param_6 < iVar9) {
      iVar6 = iVar9 - param_6;
      iVar9 = -100;
    }
    else {
      iVar6 = 0;
    }
    *(int *)(iVar2 + 0x30) = iVar6;
  }
  iVar2 = FUN_002b8838(iVar2,iVar9,&param_5,&param_6);
  if ((iVar2 < 0) || (param_6 == 0)) {
    *param_3 = 0;
    *param_4 = 0;
    return param_6;
  }
  param_1[0x4c] = 0x20;
  *param_3 = param_5;
  *param_4 = param_6;
  return iVar9;
}
