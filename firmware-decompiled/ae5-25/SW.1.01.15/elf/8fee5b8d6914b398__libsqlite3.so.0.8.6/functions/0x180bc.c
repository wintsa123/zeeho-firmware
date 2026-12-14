// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d594，操作全局量 LAB_0001814a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000180bc
// 地址：0x180bc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000180bc(int param_1,byte *param_2,uint *param_3)

{
  int extraout_r1;
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;

  uVar6 = (uint)*param_2;
  pbVar11 = param_2;
  if (0x7f < uVar6) {
    uVar6 = uVar6 & 0x7f;
    do {
      pbVar11 = pbVar11 + 1;
      bVar2 = *pbVar11 >> 7;
      uVar6 = *pbVar11 & 0x7f | uVar6 << 7;
      if (param_2 + 8 <= pbVar11) {
        bVar2 = 0;
      }
    } while (bVar2 != 0);
  }
  bVar2 = pbVar11[1];
  pbVar4 = pbVar11 + 1;
  uVar10 = 0;
  uVar8 = (uint)bVar2;
  if (0x7f < bVar2) {
    uVar10 = 0;
    uVar8 = bVar2 & 0x7f;
    do {
      uVar9 = uVar8;
      pbVar5 = pbVar4;
      pbVar4 = pbVar5 + 1;
      uVar10 = uVar10 << 7 | uVar9 >> 0x19;
      uVar8 = uVar9 << 7 | *pbVar4 & 0x7f;
      if ((*pbVar4 & 0x80) == 0) goto LAB_0001814a;
    } while (pbVar4 != pbVar11 + 8);
    uVar10 = uVar10 << 8 | (uVar9 & 0x1ffffff) >> 0x11;
    pbVar4 = pbVar5 + 2;
    uVar8 = (uint)pbVar11[9] | uVar8 << 8;
  }
LAB_0001814a:
  uVar7 = *(ushort *)(param_1 + 10);
  pbVar4 = pbVar4 + 1;
  *param_3 = uVar8;
  param_3[1] = uVar10;
  param_3[2] = (uint)pbVar4;
  param_3[3] = uVar6;
  if (uVar7 < uVar6) {
    uVar7 = *(ushort *)(param_1 + 0xc);
    FUN_0007d594(param_3[3] - (uint)uVar7,*(int *)(*(int *)(param_1 + 0x34) + 0x24) + -4);
    iVar1 = extraout_r1 + (uint)uVar7;
    if (iVar1 <= (int)(uint)*(ushort *)(param_1 + 10)) {
      uVar7 = (ushort)iVar1;
    }
    *(ushort *)(param_3 + 4) = uVar7;
    *(ushort *)((int)param_3 + 0x12) = (((short)param_3[2] + uVar7) - (short)param_2) + 4;
    return;
  }
  *(short *)(param_3 + 4) = (short)uVar6;
  uVar3 = SUB42(pbVar4 + ((uVar6 & 0xffff) - (int)param_2),0);
  if (((uint)(pbVar4 + ((uVar6 & 0xffff) - (int)param_2)) & 0xffff) < 4) {
    uVar3 = 4;
  }
  *(undefined2 *)((int)param_3 + 0x12) = uVar3;
  return;
}
