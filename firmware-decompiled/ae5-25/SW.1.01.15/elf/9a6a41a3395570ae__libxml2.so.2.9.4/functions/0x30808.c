// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000f6590、LAB_000308fa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00030808
// 地址：0x30808
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00030808(byte *param_1,int *param_2,ushort *param_3,uint *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;

  uVar5 = *param_4;
  pbVar9 = param_1 + *param_2;
  uVar8 = uVar5 & 1;
  if ((int)uVar5 < 0) {
    uVar8 = -uVar8;
  }
  if (uVar8 == 1) {
    uVar5 = uVar5 - 1;
    *param_4 = uVar5;
  }
  iVar3 = DAT_000f6590;
  puVar12 = (ushort *)((uVar5 - ((int)uVar5 >> 0x1f) & 0xfffffffe) + (int)param_3);
  if (param_3 < puVar12) {
    pbVar7 = param_1;
    puVar10 = param_3;
    do {
      while( true ) {
        iVar4 = (int)pbVar7 - (int)param_1;
        if (*param_2 <= iVar4 + 5) goto LAB_000308fa;
        if (iVar3 != 0) break;
        uVar8 = (uint)*puVar10;
        if ((uVar8 & 0xfc00) == 0xd800) goto LAB_00030898;
LAB_00030864:
        puVar11 = puVar10 + 1;
        if (pbVar9 <= pbVar7) goto LAB_000308fa;
        if (0x7f < uVar8) {
          if (uVar8 < 0x800) {
            uVar5 = 0;
            *pbVar7 = (byte)(uVar8 >> 6) | 0xc0;
          }
          else {
            uVar5 = 6;
            *pbVar7 = (byte)(uVar8 >> 0xc) | 0xe0;
          }
          goto LAB_000308d0;
        }
        *pbVar7 = (byte)uVar8;
LAB_00030874:
        pbVar7 = pbVar7 + 1;
        puVar10 = puVar11;
        if (puVar12 <= puVar11) goto LAB_000308f8;
      }
      uVar8 = (uint)*puVar10;
      if ((uVar8 & 0xfc00) != 0xd800) goto LAB_00030864;
LAB_00030898:
      puVar11 = puVar10 + 1;
      if (puVar12 <= puVar11) goto LAB_000308fa;
      if (iVar3 == 0) {
        uVar1 = *puVar11;
      }
      else {
        uVar1 = *puVar11;
      }
      puVar11 = puVar10 + 2;
      if ((uVar1 & 0xfc00) != 0xdc00) {
        *param_2 = iVar4;
        *param_4 = (int)puVar10 - (int)param_3;
        return -2;
      }
      if (pbVar9 <= pbVar7) goto LAB_000308fa;
      uVar8 = (uVar1 & 0x3ff | (uVar8 & 0x3ff) << 10) + 0x10000;
      uVar5 = 0xc;
      *pbVar7 = (byte)(uVar8 >> 0x12) | 0xf0;
LAB_000308d0:
      pbVar6 = pbVar7 + 1;
      if (pbVar9 <= pbVar7 + 1) goto LAB_00030874;
      do {
        uVar2 = uVar5 & 0xff;
        uVar5 = uVar5 - 6;
        pbVar7 = pbVar6 + 1;
        *pbVar6 = (byte)(uVar8 >> uVar2) & 0x3f | 0x80;
        pbVar6 = pbVar7;
      } while (pbVar7 < pbVar9 && -1 < (int)uVar5);
      puVar10 = puVar11;
    } while (puVar11 < puVar12);
LAB_000308f8:
    iVar4 = (int)pbVar7 - (int)param_1;
    puVar10 = puVar11;
LAB_000308fa:
    uVar8 = (int)puVar10 - (int)param_3;
  }
  else {
    uVar8 = 0;
    iVar4 = 0;
  }
  *param_2 = iVar4;
  *param_4 = uVar8;
  return *param_2;
}
