// 功能：实现 FT_Stroker_ExportBorder：处理相关业务逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Stroker_ExportBorder
// 地址：0x206f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stroker_ExportBorder(int param_1,uint param_2,short *param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  int iVar12;

  if (1 < param_2) {
    return;
  }
  iVar8 = param_1 + param_2 * 0x20;
  if (*(char *)(iVar8 + 0x5c) == '\0') {
    return;
  }
  memcpy((void *)(*(int *)(param_3 + 2) + param_3[1] * 8),*(void **)(iVar8 + 0x48),
         *(int *)(iVar8 + 0x40) << 3);
  sVar5 = param_3[1];
  iVar11 = *(int *)(iVar8 + 0x40);
  iVar4 = *(int *)(iVar8 + 0x4c);
  pbVar7 = (byte *)(*(int *)(param_3 + 4) + (int)sVar5);
  iVar12 = 0;
  if (iVar11 != 0) {
    pbVar6 = (byte *)(iVar4 + -1);
    do {
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
      if ((bVar1 & 1) == 0) {
        if ((bVar1 & 2) == 0) {
          *pbVar7 = bVar1 & 2;
        }
        else {
          *pbVar7 = 2;
        }
      }
      else {
        *pbVar7 = 1;
      }
      pbVar7 = pbVar7 + 1;
    } while ((byte *)(iVar4 + iVar11 + -1) != pbVar6);
    iVar12 = *(int *)(iVar8 + 0x40);
    iVar8 = *(int *)(param_1 + param_2 * 0x20 + 0x4c);
    sVar5 = param_3[1];
    if (iVar12 != 0) {
      pbVar7 = (byte *)(iVar8 + -1);
      sVar3 = (short)pbVar7;
      psVar9 = (short *)(*(int *)(param_3 + 6) + *param_3 * 2);
      do {
        sVar2 = (short)pbVar7;
        pbVar7 = pbVar7 + 1;
        psVar10 = psVar9;
        if ((int)((uint)*pbVar7 << 0x1c) < 0) {
          psVar10 = psVar9 + 1;
          *psVar9 = (sVar5 - sVar3) + sVar2;
          *param_3 = *param_3 + 1;
        }
        psVar9 = psVar10;
      } while ((byte *)(iVar12 + -1 + iVar8) != pbVar7);
      sVar5 = param_3[1];
    }
  }
  param_3[1] = sVar5 + (short)iVar12;
  return;
}
