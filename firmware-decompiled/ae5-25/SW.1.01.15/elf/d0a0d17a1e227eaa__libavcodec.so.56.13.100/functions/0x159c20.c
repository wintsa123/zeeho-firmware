// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x3ff。
// 名称：FUN_00159c20
// 地址：0x159c20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00159c20(undefined1 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  int iVar9;

  bVar2 = param_2[2];
  bVar6 = param_1[2 - param_3];
  bVar3 = *param_2;
  bVar7 = param_1[3 - param_3];
  bVar1 = param_1[1 - param_3];
  bVar4 = param_2[1];
  bVar5 = param_2[3];
  iVar9 = param_3 * 2;
  *param_1 = (char)((short)(ushort)bVar1 * 2 + (uint)(byte)param_1[-param_3] + (uint)bVar6 + 2 >> 2)
  ;
  uVar8 = (undefined1)(((short)(ushort)bVar6 * 2 + (uint)bVar1 + (uint)bVar7 + 2 & 0x3ff) >> 2);
  param_1[param_3] = uVar8;
  param_1[1] = uVar8;
  uVar8 = (undefined1)(((short)(ushort)bVar7 * 2 + bVar3 + 2 + (uint)bVar6 & 0x3ff) >> 2);
  param_1[param_3 * 2] = uVar8;
  param_1[param_3 + 1] = uVar8;
  param_1[2] = uVar8;
  uVar8 = (undefined1)(((short)(ushort)bVar3 * 2 + bVar4 + 2 + (uint)bVar7 & 0x3ff) >> 2);
  param_1[param_3 * 3] = uVar8;
  param_1[iVar9 + 1] = uVar8;
  param_1[param_3 + 2] = uVar8;
  param_1[3] = uVar8;
  uVar8 = (undefined1)(((short)(ushort)bVar4 * 2 + (uint)bVar3 + (uint)bVar2 + 2 & 0x3ff) >> 2);
  param_1[param_3 * 3 + 1] = uVar8;
  param_1[iVar9 + 2] = uVar8;
  param_1[param_3 + 3] = uVar8;
  uVar8 = (undefined1)(((short)(ushort)bVar2 * 2 + (uint)bVar5 + (uint)bVar4 + 2 & 0x3ff) >> 2);
  param_1[param_3 * 3 + 2] = uVar8;
  param_1[iVar9 + 3] = uVar8;
  param_1[param_3 * 3 + 3] = (char)((short)(ushort)bVar5 * 3 + bVar2 + 2 >> 2);
  return;
}
