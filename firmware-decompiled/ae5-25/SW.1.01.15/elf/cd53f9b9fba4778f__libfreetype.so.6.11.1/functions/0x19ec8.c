// 功能：实现 FT_Outline_Get_Orientation：查询、读取或获取所需数据；调用 FT_Outline_Get_CBox、FT_MSB，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Outline_Get_Orientation
// 地址：0x19ec8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Outline_Get_Orientation(short *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;

  if ((param_1 != (short *)0x0) && (0 < param_1[1])) {
    FT_Outline_Get_CBox(param_1,&local_38);
    if ((int)local_30 < 0) {
      local_30 = -local_30;
    }
    if ((int)local_38 < 0) {
      local_38 = -local_38;
    }
    iVar2 = FT_MSB(local_30 | local_38);
    iVar3 = FT_MSB(local_2c - local_34);
    iVar10 = *(int *)(param_1 + 2);
    if (*param_1 < 1) {
      return 2;
    }
    iVar8 = 0;
    iVar5 = 0;
    psVar9 = (short *)(*(int *)(param_1 + 6) + -2);
    psVar11 = psVar9 + *param_1;
    do {
      psVar9 = psVar9 + 1;
      iVar12 = (int)*psVar9;
      if (iVar5 <= iVar12) {
        piVar6 = (int *)(iVar10 + iVar5 * 8);
        iVar5 = *(int *)(iVar10 + iVar12 * 8);
        iVar7 = *(int *)(iVar10 + iVar12 * 8 + 4);
        do {
          iVar4 = *piVar6;
          piVar1 = piVar6 + 1;
          piVar6 = piVar6 + 2;
          iVar8 = (iVar5 + iVar4 >> (iVar2 - 0xeU & ~((int)(iVar2 - 0xeU) >> 0x1f) & 0xff)) *
                  (*piVar1 - iVar7 >> (iVar3 - 0xeU & ~((int)(iVar3 - 0xeU) >> 0x1f) & 0xff)) +
                  iVar8;
          iVar5 = iVar4;
          iVar7 = *piVar1;
        } while ((int *)(iVar12 * 8 + iVar10 + 8) != piVar6);
      }
      iVar5 = iVar12 + 1;
    } while (psVar11 != psVar9);
    if (0 < iVar8) {
      return 1;
    }
    if (iVar8 == 0) {
      return 2;
    }
  }
  return 0;
}
