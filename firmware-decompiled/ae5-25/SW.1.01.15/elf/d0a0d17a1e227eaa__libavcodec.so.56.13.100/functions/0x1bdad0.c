// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，读写参数对象字段，使用常量 0x20000、0xffff、0x200。
// 名称：FUN_001bdad0
// 地址：0x1bdad0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001bdad0(int param_1)

{
  byte bVar1;
  byte bVar2;
  sbyte sVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;

  iVar5 = *(int *)(param_1 + 0x88);
  uVar8 = *(uint *)(iVar5 + 0xe4) -
          (uint)(byte)(&DAT_00a5c4c0)
                      [(uint)*(byte *)(iVar5 + 0x12) + (*(uint *)(iVar5 + 0xe4) & 0xc0) * 2];
  uVar11 = uVar8 * 0x20000;
  iVar9 = uVar11 - *(int *)(iVar5 + 0xe0);
  uVar10 = iVar9 >> 0x1f;
  uVar7 = *(byte *)(iVar5 + 0x12) ^ uVar10;
  uVar6 = (uint)(byte)(&DAT_00a5c4c0)
                      [(uint)*(byte *)(iVar5 + 0x12) + (*(uint *)(iVar5 + 0xe4) & 0xc0) * 2];
  if (-1 < iVar9) {
    uVar6 = uVar8;
  }
  iVar9 = *(int *)(iVar5 + 0xe0) - (uVar11 & uVar10);
  *(uint *)(iVar5 + 0xe4) = uVar6;
  *(int *)(iVar5 + 0xe0) = iVar9;
  *(undefined1 *)(iVar5 + 0x12) = (&DAT_00a5c740)[uVar7];
  sVar3 = (&DAT_00a5c2c0)[uVar6];
  uVar8 = iVar9 << sVar3;
  *(uint *)(iVar5 + 0xe0) = uVar8;
  *(uint *)(iVar5 + 0xe4) = uVar6 << sVar3;
  if ((uVar8 & 0xffff) == 0) {
    pbVar4 = *(byte **)(iVar5 + 0xf0);
    *(uint *)(iVar5 + 0xe0) =
         uVar8 + ((uint)pbVar4[1] * 2 + (uint)*pbVar4 * 0x200 + -0xffff <<
                 (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar8 - 1 ^ uVar8) >> 0xf] & 0xff));
    if (pbVar4 < *(byte **)(iVar5 + 0xf4)) {
      *(byte **)(iVar5 + 0xf0) = pbVar4 + 2;
    }
  }
  if ((uVar7 & 1) == 0) {
    return 4;
  }
  iVar5 = *(int *)(param_1 + 0x88);
  uVar6 = *(int *)(iVar5 + 0xe0) * 2;
  *(uint *)(iVar5 + 0xe0) = uVar6;
  if ((uVar6 & 0xffff) == 0) {
    pbVar4 = *(byte **)(iVar5 + 0xf0);
    bVar1 = pbVar4[1];
    bVar2 = *pbVar4;
    if (pbVar4 < *(byte **)(iVar5 + 0xf4)) {
      *(byte **)(iVar5 + 0xf0) = pbVar4 + 2;
    }
    uVar6 = (uVar6 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
  }
  iVar9 = *(int *)(iVar5 + 0xe4);
  if ((int)uVar6 < iVar9 * 0x20000) {
    uVar7 = 0;
  }
  else {
    uVar6 = uVar6 + iVar9 * -0x20000;
    uVar7 = 2;
  }
  uVar6 = uVar6 * 2;
  *(uint *)(iVar5 + 0xe0) = uVar6;
  if ((uVar6 & 0xffff) == 0) {
    pbVar4 = *(byte **)(iVar5 + 0xf0);
    bVar1 = pbVar4[1];
    bVar2 = *pbVar4;
    if (pbVar4 < *(byte **)(iVar5 + 0xf4)) {
      *(byte **)(iVar5 + 0xf0) = pbVar4 + 2;
    }
    uVar6 = (uVar6 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
    *(uint *)(iVar5 + 0xe0) = uVar6;
  }
  if ((int)uVar6 < iVar9 * 0x20000) {
    return uVar7;
  }
  *(uint *)(iVar5 + 0xe0) = uVar6 + iVar9 * -0x20000;
  return uVar7 | 1;
}
