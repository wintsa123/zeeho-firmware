// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00017410、CARRY4，操作全局量 DAT_000841c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023f70
// 地址：0x23f70
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00023f70(char *param_1,uint *param_2)

{
  uint uVar1;
  byte *pbVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;

  if ((*param_1 != '0') || ((param_1[1] & 0xdfU) != 0x58)) {
    sVar3 = strlen(param_1);
    uVar6 = FUN_00017410(param_1,param_2,sVar3 & 0x3fffffff,1);
    return uVar6;
  }
  uVar6 = (uint)(byte)param_1[2];
  if (uVar6 == 0x30) {
    iVar11 = 2;
    pbVar2 = (byte *)(param_1 + 3);
    do {
      pbVar10 = pbVar2;
      uVar6 = (uint)*pbVar10;
      iVar11 = iVar11 + 1;
      pbVar2 = pbVar10 + 1;
    } while (uVar6 == 0x30);
  }
  else {
    pbVar10 = (byte *)(param_1 + 2);
    iVar11 = 2;
  }
  iVar4 = iVar11;
  if ((int)((uint)(byte)(&DAT_000841c0)[uVar6] << 0x1c) < 0) {
    uVar7 = 0;
    uVar9 = 0;
    pbVar2 = (byte *)(param_1 + iVar11 + 1);
    do {
      pbVar10 = pbVar2;
      uVar1 = uVar7 >> 0x1c;
      uVar8 = uVar7 * 0x10;
      uVar5 = uVar6 + ((int)(uVar6 << 0x19) >> 0x1f) * -9;
      uVar6 = (uint)*pbVar10;
      uVar5 = uVar5 & 0xf;
      uVar7 = uVar8 + uVar5;
      iVar4 = iVar4 + 1;
      uVar9 = (uVar9 << 4 | uVar1) + (uint)CARRY4(uVar8,uVar5);
      pbVar2 = pbVar10 + 1;
    } while ((int)((uint)(byte)(&DAT_000841c0)[uVar6] << 0x1c) < 0);
  }
  else {
    uVar7 = 0;
    uVar9 = 0;
  }
  *param_2 = uVar7;
  param_2[1] = uVar9;
  if (*pbVar10 == 0) {
    return (uint)(0x10 < iVar4 - iVar11);
  }
  return 1;
}
