// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xffff、0x100。
// 名称：FUN_00015056
// 地址：0x15056
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00015056(byte *param_1,ushort *param_2,int param_3,int param_4)

{
  short sVar1;
  byte bVar2;
  byte *pbVar3;
  ushort uVar4;
  short *psVar5;
  short *psVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  short local_2c [4];
  short local_24;
  undefined2 local_22;

  psVar5 = (short *)(param_3 + -2);
  psVar6 = local_2c;
  do {
    psVar5 = psVar5 + 1;
    *psVar6 = *psVar5;
    psVar6 = psVar6 + 1;
  } while (psVar5 != (short *)(param_3 + 8));
  uVar9 = (uint)*(ushort *)(param_3 + 8) + param_4 & 0xffff;
  uVar8 = (*(ushort *)(&_LANCHOR1 + (((int)(*param_2 ^ uVar9) >> 8) + 0x100) * 2) ^
          *(ushort *)(&_LANCHOR1 + ((uVar9 ^ (byte)*param_2) & 0xff) * 2)) + local_2c[0];
  uVar12 = (*(ushort *)(&_LANCHOR1 + (((int)(uint)(param_2[1] ^ uVar8) >> 8) + 0x100) * 2) ^
           *(ushort *)(&_LANCHOR1 + (((uint)uVar8 ^ (uint)(byte)param_2[1]) & 0xff) * 2)) +
           local_2c[1];
  uVar11 = (*(ushort *)(&_LANCHOR1 + (((int)(uint)(param_2[2] ^ uVar12) >> 8) + 0x100) * 2) ^
           *(ushort *)(&_LANCHOR1 + (((uint)uVar12 ^ (uint)(byte)param_2[2]) & 0xff) * 2)) +
           local_2c[2];
  uVar7 = (*(ushort *)(&_LANCHOR1 + (((int)(uint)(param_2[3] ^ uVar11) >> 8) + 0x100) * 2) ^
          *(ushort *)(&_LANCHOR1 + (((uint)uVar11 ^ (uint)(byte)param_2[3]) & 0xff) * 2)) +
          local_2c[3];
  uVar4 = (*(ushort *)(&_LANCHOR1 + (((int)(uint)(param_2[4] ^ uVar7) >> 8) + 0x100) * 2) ^
          *(ushort *)(&_LANCHOR1 + (((uint)(byte)param_2[4] ^ (uint)uVar7) & 0xff) * 2)) + local_24;
  uVar9 = (*(ushort *)(&_LANCHOR1 + (((uint)uVar4 ^ (uint)(byte)param_2[5]) & 0xff) * 2) ^
          *(ushort *)(&_LANCHOR1 + (((int)(uint)(param_2[5] ^ uVar4) >> 8) + 0x100) * 2)) + uVar9 &
          0xffff;
  uVar10 = param_2[6] ^ uVar9;
  uVar10 = (uint)uVar8 + (uVar10 << 0xf | (int)uVar10 >> 1);
  local_2c[0] = (short)uVar10;
  uVar10 = (uint)param_2[7] ^ uVar10 & 0xffff;
  uVar10 = (uVar10 << 0xf | (int)uVar10 >> 1) + (uint)uVar12;
  uVar13 = uVar10 & 0xffff;
  local_2c[1] = (short)uVar10;
  uVar10 = (uVar13 << 0xf | uVar13 >> 1) + (uint)uVar11;
  uVar13 = uVar10 & 0xffff;
  local_2c[2] = (short)uVar10;
  uVar10 = (uVar13 << 0xf | uVar13 >> 1) + (uint)uVar7;
  uVar13 = uVar10 & 0xffff;
  local_2c[3] = (short)uVar10;
  uVar10 = (uVar13 << 0xf | uVar13 >> 1) + (uint)uVar4;
  uVar13 = uVar10 & 0xffff;
  local_24 = (short)uVar10;
  uVar9 = uVar9 + (uVar13 << 0xf | uVar13 >> 1);
  local_22 = (short)uVar9;
  bVar2 = (byte)((uint)param_4 >> 8);
  *param_1 = bVar2;
  param_1[1] = bVar2 & 0x7f | 0x20;
  param_1[2] = (byte)param_4;
  param_1[3] = (byte)((int)(uVar9 & 0xffff ^ (uint)*param_2) >> 1);
  pbVar3 = param_1 + 0xc;
  psVar5 = local_2c;
  do {
    sVar1 = *psVar5;
    param_1[4] = (byte)sVar1;
    param_1[5] = (byte)((ushort)sVar1 >> 8);
    param_1 = param_1 + 2;
    psVar5 = psVar5 + 1;
  } while (param_1 != pbVar3);
  return;
}
