// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_0017267c
// 地址：0x17267c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017267c(undefined1 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined1 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;

  iVar11 = param_3 * 3;
  bVar3 = param_1[2 - param_3];
  uVar13 = (uint)bVar3;
  bVar8 = param_1[-param_3];
  bVar6 = param_1[iVar11 + -1];
  bVar4 = param_1[1 - param_3];
  uVar14 = (uint)bVar4;
  bVar1 = *param_2;
  uVar12 = (uint)bVar1;
  bVar5 = param_2[1];
  bVar2 = param_2[2];
  bVar7 = param_1[param_3 * 2 + -1];
  bVar9 = param_1[3 - param_3];
  uVar15 = (uint)bVar9;
  *param_1 = (char)((short)(ushort)bVar7 * 2 +
                    (byte)param_1[param_3 + -1] + 4 + (uint)bVar6 + (bVar8 + uVar14) * 2 >> 3);
  uVar10 = (undefined1)((uVar14 + uVar13 + 1 & 0x1ff) >> 1);
  param_1[param_3 * 2] = uVar10;
  param_1[1] = uVar10;
  uVar10 = (undefined1)((uVar13 + uVar15 + 1 & 0x1ff) >> 1);
  param_1[param_3 * 2 + 1] = uVar10;
  param_1[2] = uVar10;
  uVar10 = (undefined1)((uVar12 + 1 + uVar15 & 0x1ff) >> 1);
  param_1[param_3 * 2 + 2] = uVar10;
  param_1[3] = uVar10;
  param_1[param_3 * 2 + 3] = (char)(bVar5 + uVar12 + 1 >> 1);
  param_1[param_3] =
       (char)((short)(ushort)bVar6 * 2 +
              (short)(ushort)bVar4 * 2 + bVar8 + uVar13 + 4 + (uint)bVar6 + (uint)bVar7 >> 3);
  uVar10 = (undefined1)(((short)(ushort)bVar3 * 2 + uVar14 + uVar15 + 2 & 0x3ff) >> 2);
  param_1[param_3 * 3] = uVar10;
  param_1[param_3 + 1] = uVar10;
  uVar10 = (undefined1)(((short)(ushort)bVar9 * 2 + uVar12 + 2 + uVar13 & 0x3ff) >> 2);
  param_1[iVar11 + 1] = uVar10;
  param_1[param_3 + 2] = uVar10;
  uVar10 = (undefined1)(((short)(ushort)bVar1 * 2 + bVar5 + 2 + uVar15 & 0x3ff) >> 2);
  param_1[iVar11 + 2] = uVar10;
  param_1[param_3 + 3] = uVar10;
  param_1[iVar11 + 3] = (char)((short)(ushort)bVar5 * 2 + bVar2 + uVar12 + 2 >> 2);
  return;
}
