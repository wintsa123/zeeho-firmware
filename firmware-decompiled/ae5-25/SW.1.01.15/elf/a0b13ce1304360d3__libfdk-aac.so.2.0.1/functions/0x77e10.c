// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00077e10
// 地址：0x77e10
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00077e10(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  uVar8 = (uint)*(byte *)(param_1 + 0x14);
  uVar7 = (uint)*(byte *)(param_1 + 1);
  if (7 < uVar7 - 1 || 2 < uVar8) {
    return 0;
  }
  if (0xc < param_3) {
    return 0;
  }
  if (3 < param_4 - 1U) {
    return 0;
  }
  uVar9 = (uint)*(byte *)(param_1 + 2);
  uVar10 = (uint)*(byte *)(param_1 + uVar7 + 2);
  iVar2 = FUN_000a90b0(param_3,param_4);
  if (param_2 + iVar2 < (int)uVar10 ||
      (iVar2 < (int)uVar9 || (uVar10 <= uVar9 || (int)uVar10 < param_2))) {
    return 0;
  }
  pbVar3 = (byte *)(param_1 + 2);
  pbVar6 = pbVar3;
  while (pbVar6 != pbVar3 + uVar7) {
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    if (*pbVar6 <= bVar1) {
      return 0;
    }
  }
  if ((int)uVar7 < (int)*(char *)(param_1 + 0x13)) {
    return 0;
  }
  if (uVar7 == 1 && uVar8 == 2) {
    return 0;
  }
  uVar11 = (uint)*(byte *)(param_1 + 0x15);
  if (uVar11 != uVar9 || *(byte *)(param_1 + uVar8 + 0x15) != uVar10) {
    return 0;
  }
  pbVar6 = (byte *)(param_1 + 0x15);
  pbVar4 = pbVar6 + uVar8;
  while (pbVar6 != pbVar4) {
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    if (*pbVar6 <= bVar1) {
      return 0;
    }
  }
  if (uVar8 == 0) {
    return 1;
  }
  pbVar4 = (byte *)(param_1 + 0x16);
  while( true ) {
    if (uVar7 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      pbVar5 = pbVar3;
      uVar10 = uVar9;
      while (uVar11 != uVar10) {
        uVar8 = uVar8 + 1;
        if (uVar7 == uVar8) {
          return 0;
        }
        pbVar5 = pbVar5 + 1;
        uVar10 = (uint)*pbVar5;
      }
    }
    if (uVar7 == uVar8) break;
    if (pbVar4 == pbVar6) {
      return 1;
    }
    uVar11 = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  return 0;
}
