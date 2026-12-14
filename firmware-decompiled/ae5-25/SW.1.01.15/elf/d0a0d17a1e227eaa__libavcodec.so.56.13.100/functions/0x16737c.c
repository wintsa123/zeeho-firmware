// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0016737c
// 地址：0x16737c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016737c(char *param_1,char *param_2,int param_3,int param_4,uint param_5)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;

  if (param_3 == 0) {
    uVar11 = (uint)(byte)param_1[-param_5];
    uVar12 = uVar11;
  }
  else {
    uVar11 = (uint)(byte)param_1[~param_5];
    uVar12 = (uint)(byte)param_1[-param_5];
  }
  bVar3 = param_1[2 - param_5];
  bVar2 = param_1[1 - param_5];
  bVar4 = param_1[3 - param_5];
  bVar5 = param_1[5 - param_5];
  bVar6 = param_1[4 - param_5];
  bVar7 = param_1[6 - param_5];
  uVar13 = (uint)(byte)param_1[7 - param_5];
  uVar14 = uVar13;
  if (param_4 != 0) {
    uVar14 = (uint)(byte)param_1[8 - param_5];
  }
  cVar8 = (char)((int)(uVar11 + uVar12 * 2 + (uint)bVar2 + 2) >> 2) + *param_2;
  *param_1 = cVar8;
  cVar8 = cVar8 + param_2[0x10];
  param_1[param_5] = cVar8;
  cVar8 = cVar8 + param_2[0x20];
  param_1[param_5 * 2] = cVar8;
  cVar8 = param_2[0x30] + cVar8;
  param_1[param_5 * 3] = cVar8;
  cVar8 = param_2[0x40] + cVar8;
  param_1[param_5 * 4] = cVar8;
  cVar8 = cVar8 + param_2[0x50];
  iVar15 = param_5 + 1;
  param_1[param_5 * 5] = cVar8;
  cVar8 = param_2[0x60] + cVar8;
  param_1[param_5 * 6] = cVar8;
  param_1[param_5 * 7] = cVar8 + param_2[0x70];
  iVar9 = param_5 + param_5 + iVar15;
  cVar8 = (char)((int)((short)(ushort)bVar2 * 2 + uVar12 + (uint)bVar3 + 2) >> 2) + param_2[2];
  param_1[1] = cVar8;
  cVar8 = param_2[0x12] + cVar8;
  iVar10 = param_5 + iVar9;
  param_1[iVar15] = cVar8;
  cVar8 = param_2[0x22] + cVar8;
  param_1[param_5 + iVar15] = cVar8;
  cVar8 = param_2[0x32] + cVar8;
  param_1[param_5 * 2 + iVar15] = cVar8;
  cVar8 = cVar8 + param_2[0x42];
  param_1[param_5 * 2 + param_5 + iVar15] = cVar8;
  cVar8 = param_2[0x52] + cVar8;
  param_1[param_5 * 2 + iVar9] = cVar8;
  cVar8 = cVar8 + param_2[0x62];
  param_1[param_5 * 2 + iVar10] = cVar8;
  param_1[param_5 * 3 + iVar10] = cVar8 + param_2[0x72];
  cVar8 = (char)((int)((short)(ushort)bVar3 * 2 + (uint)bVar2 + (uint)bVar4 + 2) >> 2) + param_2[4];
  pcVar1 = param_1 + 2;
  *pcVar1 = cVar8;
  cVar8 = cVar8 + param_2[0x14];
  pcVar1[param_5] = cVar8;
  cVar8 = param_2[0x24] + cVar8;
  pcVar1[param_5 * 2] = cVar8;
  cVar8 = param_2[0x34] + cVar8;
  pcVar1[param_5 * 3] = cVar8;
  cVar8 = cVar8 + param_2[0x44];
  pcVar1[param_5 * 4] = cVar8;
  cVar8 = param_2[0x54] + cVar8;
  pcVar1[param_5 * 5] = cVar8;
  cVar8 = param_2[100] + cVar8;
  pcVar1[param_5 * 6] = cVar8;
  pcVar1[param_5 * 7] = cVar8 + param_2[0x74];
  cVar8 = (char)((int)((short)(ushort)bVar4 * 2 + (uint)bVar3 + (uint)bVar6 + 2) >> 2) + param_2[6];
  pcVar1 = param_1 + 3;
  *pcVar1 = cVar8;
  cVar8 = cVar8 + param_2[0x16];
  pcVar1[param_5] = cVar8;
  cVar8 = cVar8 + param_2[0x26];
  pcVar1[param_5 * 2] = cVar8;
  cVar8 = cVar8 + param_2[0x36];
  pcVar1[param_5 * 3] = cVar8;
  cVar8 = cVar8 + param_2[0x46];
  pcVar1[param_5 * 4] = cVar8;
  cVar8 = cVar8 + param_2[0x56];
  pcVar1[param_5 * 5] = cVar8;
  cVar8 = param_2[0x66] + cVar8;
  pcVar1[param_5 * 6] = cVar8;
  pcVar1[param_5 * 7] = cVar8 + param_2[0x76];
  cVar8 = (char)((int)((short)(ushort)bVar6 * 2 + (uint)bVar4 + (uint)bVar5 + 2) >> 2) + param_2[8];
  pcVar1 = param_1 + 4;
  *pcVar1 = cVar8;
  cVar8 = param_2[0x18] + cVar8;
  pcVar1[param_5] = cVar8;
  cVar8 = cVar8 + param_2[0x28];
  pcVar1[param_5 * 2] = cVar8;
  cVar8 = param_2[0x38] + cVar8;
  pcVar1[param_5 * 3] = cVar8;
  cVar8 = cVar8 + param_2[0x48];
  pcVar1[param_5 * 4] = cVar8;
  cVar8 = cVar8 + param_2[0x58];
  pcVar1[param_5 * 5] = cVar8;
  cVar8 = cVar8 + param_2[0x68];
  pcVar1[param_5 * 6] = cVar8;
  pcVar1[param_5 * 7] = cVar8 + param_2[0x78];
  cVar8 = (char)((int)((short)(ushort)bVar5 * 2 + (uint)bVar6 + (uint)bVar7 + 2) >> 2) + param_2[10]
  ;
  pcVar1 = param_1 + 5;
  *pcVar1 = cVar8;
  cVar8 = cVar8 + param_2[0x1a];
  pcVar1[param_5] = cVar8;
  cVar8 = cVar8 + param_2[0x2a];
  pcVar1[param_5 * 2] = cVar8;
  cVar8 = cVar8 + param_2[0x3a];
  pcVar1[param_5 * 3] = cVar8;
  cVar8 = cVar8 + param_2[0x4a];
  pcVar1[param_5 * 4] = cVar8;
  cVar8 = cVar8 + param_2[0x5a];
  pcVar1[param_5 * 5] = cVar8;
  cVar8 = cVar8 + param_2[0x6a];
  pcVar1[param_5 * 6] = cVar8;
  pcVar1[param_5 * 7] = cVar8 + param_2[0x7a];
  cVar8 = (char)((int)((short)(ushort)bVar7 * 2 + (uint)bVar5 + uVar13 + 2) >> 2) + param_2[0xc];
  pcVar1 = param_1 + 6;
  *pcVar1 = cVar8;
  cVar8 = cVar8 + param_2[0x1c];
  pcVar1[param_5] = cVar8;
  cVar8 = cVar8 + param_2[0x2c];
  pcVar1[param_5 * 2] = cVar8;
  cVar8 = cVar8 + param_2[0x3c];
  pcVar1[param_5 * 3] = cVar8;
  cVar8 = cVar8 + param_2[0x4c];
  pcVar1[param_5 * 4] = cVar8;
  cVar8 = cVar8 + param_2[0x5c];
  pcVar1[param_5 * 5] = cVar8;
  cVar8 = cVar8 + param_2[0x6c];
  pcVar1[param_5 * 6] = cVar8;
  pcVar1[param_5 * 7] = cVar8 + param_2[0x7c];
  cVar8 = param_2[0xe] + (char)((int)((uint)bVar7 + uVar14 + uVar13 * 2 + 2) >> 2);
  param_1 = param_1 + 7;
  *param_1 = cVar8;
  cVar8 = cVar8 + param_2[0x1e];
  param_1[param_5] = cVar8;
  cVar8 = cVar8 + param_2[0x2e];
  param_1[param_5 * 2] = cVar8;
  cVar8 = cVar8 + param_2[0x3e];
  param_1[param_5 * 3] = cVar8;
  cVar8 = cVar8 + param_2[0x4e];
  param_1[param_5 * 4] = cVar8;
  cVar8 = cVar8 + param_2[0x5e];
  param_1[param_5 * 5] = cVar8;
  cVar8 = cVar8 + param_2[0x6e];
  param_1[param_5 * 6] = cVar8;
  param_1[param_5 * 7] = cVar8 + param_2[0x7e];
  memset(param_2,0,0x80);
  return;
}
