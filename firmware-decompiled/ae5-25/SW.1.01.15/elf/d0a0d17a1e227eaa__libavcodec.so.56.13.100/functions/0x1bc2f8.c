// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，读写参数对象字段，使用常量 0x20000、0xffff、0x200。
// 名称：FUN_001bc2f8
// 地址：0x1bc2f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001bc2f8(uint *param_1,byte *param_2)

{
  byte bVar1;
  sbyte sVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;

  uVar5 = param_1[1] - (uint)(byte)(&DAT_00a5c4c0)[(uint)*param_2 + (param_1[1] & 0xc0) * 2];
  uVar10 = uVar5 * 0x20000;
  iVar7 = uVar10 - *param_1;
  uVar8 = iVar7 >> 0x1f;
  uVar6 = *param_2 ^ uVar8;
  if (iVar7 < 0) {
    uVar5 = (uint)(byte)(&DAT_00a5c4c0)[(uint)*param_2 + (param_1[1] & 0xc0) * 2];
  }
  *param_1 = *param_1 - (uVar10 & uVar8);
  uVar8 = uVar6 & 1;
  param_1[1] = uVar5;
  *param_2 = (&DAT_00a5c740)[uVar6];
  sVar2 = (&DAT_00a5c2c0)[param_1[1]];
  uVar5 = *param_1 << sVar2;
  *param_1 = uVar5;
  param_1[1] = param_1[1] << sVar2;
  if ((uVar5 & 0xffff) != 0) {
    return uVar8;
  }
  pbVar9 = (byte *)param_1[4];
  bVar1 = pbVar9[1];
  bVar4 = *pbVar9;
  bVar11 = pbVar9 < (byte *)param_1[5];
  bVar3 = (&DAT_00a5c2c0)[(int)(uVar5 - 1 ^ uVar5) >> 0xf];
  if (bVar11) {
    pbVar9 = pbVar9 + 2;
  }
  if (bVar11) {
    param_1[4] = (uint)pbVar9;
  }
  *param_1 = uVar5 + ((uint)bVar1 * 2 + (uint)bVar4 * 0x200 + -0xffff << (7 - bVar3 & 0xff));
  return uVar8;
}
