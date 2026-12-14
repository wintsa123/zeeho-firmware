// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d64d0、LAB_0002e876，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e834
// 地址：0x2e834
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0002e834(byte *param_1,int *param_2,ushort *param_3,uint *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;

  pbVar12 = param_1 + *param_2;
  uVar4 = *param_4;
  uVar6 = uVar4 & 1;
  if ((int)uVar4 < 0) {
    uVar6 = -uVar6;
  }
  if (uVar6 == 1) {
    *param_4 = uVar4 - 1;
  }
  iVar3 = DAT_000d64d0;
  puVar5 = (ushort *)((*param_4 - ((int)*param_4 >> 0x1f) & 0xfffffffe) + (int)param_3);
  puVar7 = param_3;
  pbVar11 = param_1;
LAB_0002e876:
  do {
    iVar8 = (int)pbVar11 - (int)param_1;
    if ((puVar5 <= puVar7) || (*param_2 <= iVar8 + 5)) goto LAB_0002e8b6;
    puVar9 = puVar7 + 1;
    uVar1 = *puVar7;
    uVar6 = (uint)uVar1;
    if ((uVar6 & 0xfffffc00) == 0xd800) {
      if (puVar5 <= puVar9) {
LAB_0002e8b6:
        *param_2 = iVar8;
        *param_4 = (int)puVar7 - (int)param_3;
        return *param_2;
      }
      if (iVar3 == 0) {
        uVar1 = puVar7[1];
      }
      else {
        uVar1 = puVar7[1];
      }
      if ((uVar1 & 0xfc00) != 0xdc00) {
        *param_2 = iVar8;
        *param_4 = (int)puVar7 - (int)param_3;
        return -2;
      }
      if (pbVar12 <= pbVar11) goto LAB_0002e8b6;
      puVar9 = puVar7 + 2;
      uVar6 = (uVar1 & 0x3ff | (uVar6 & 0x3ff) << 10) + 0x10000;
      *pbVar11 = (byte)(uVar6 >> 0x12) | 0xf0;
      uVar4 = 0xc;
      pbVar10 = pbVar11 + 1;
    }
    else {
      if (pbVar12 <= pbVar11) goto LAB_0002e8b6;
      pbVar10 = pbVar11 + 1;
      if (uVar6 < 0x80) {
        *pbVar11 = (byte)uVar1;
        puVar7 = puVar9;
        pbVar11 = pbVar10;
        goto LAB_0002e876;
      }
      if (uVar6 < 0x800) {
        *pbVar11 = (byte)(uVar1 >> 6) | 0xc0;
        uVar4 = 0;
      }
      else {
        *pbVar11 = (byte)(uVar1 >> 0xc) | 0xe0;
        uVar4 = 6;
      }
    }
    do {
      puVar7 = puVar9;
      pbVar11 = pbVar10;
      if (pbVar12 <= pbVar10) break;
      uVar2 = uVar4 & 0xff;
      uVar4 = uVar4 - 6;
      pbVar11 = pbVar10 + 1;
      *pbVar10 = (byte)(uVar6 >> uVar2) & 0x3f | 0x80;
      pbVar10 = pbVar11;
    } while (-1 < (int)uVar4);
  } while( true );
}
