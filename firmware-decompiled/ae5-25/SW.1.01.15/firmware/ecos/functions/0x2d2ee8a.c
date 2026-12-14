// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34d38、FUN_ram_02d34e9a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d2ee8a
// 地址：0x2d2ee8a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d2ee8a(short *param_1,int param_2,int param_3,int *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;

  param_3 = param_3 / param_2;
  uVar5 = -0xc7fe7 / (int)(param_3 * (uint)(0x31 < param_3) | (uint)(param_3 < 0x32) * 0x32) +
          0x7fffU & 0xffff;
  iVar8 = 0;
  iVar13 = 0;
  iVar6 = 0;
  for (iVar19 = 0; iVar19 < param_2 + -3; iVar19 = iVar19 + 4) {
    iVar9 = (int)*param_1;
    iVar15 = (int)param_1[1];
    iVar10 = (int)param_1[2];
    iVar16 = (int)param_1[3];
    iVar11 = (int)param_1[4];
    iVar17 = (int)param_1[5];
    iVar12 = (int)param_1[6];
    iVar18 = (int)param_1[7];
    iVar6 = iVar6 + ((iVar9 * iVar9 >> 2) + (iVar10 * iVar10 >> 2) + (iVar11 * iVar11 >> 2) +
                     (iVar12 * iVar12 >> 2) >> 10);
    iVar13 = iVar13 + ((iVar12 * iVar18 >> 2) +
                       (iVar9 * iVar15 >> 2) + (iVar10 * iVar16 >> 2) + (iVar11 * iVar17 >> 2) >> 10
                      );
    iVar8 = iVar8 + ((iVar18 * iVar18 >> 2) +
                     (iVar15 * iVar15 >> 2) + (iVar16 * iVar16 >> 2) + (iVar17 * iVar17 >> 2) >> 10)
    ;
    param_1 = param_1 + 8;
  }
  uVar7 = iVar6 - *param_4;
  uVar14 = iVar13 - param_4[1];
  iVar6 = *param_4 + ((int)((uVar7 & 0xffff) * uVar5) >> 0xf) + ((int)uVar7 >> 0x10) * uVar5 * 2;
  iVar13 = ((int)((uVar14 & 0xffff) * uVar5) >> 0xf) + ((int)uVar14 >> 0x10) * uVar5 * 2 +
           param_4[1];
  uVar7 = iVar8 - param_4[2];
  iVar8 = ((int)(uVar5 * (uVar7 & 0xffff)) >> 0xf) + ((int)uVar7 >> 0x10) * uVar5 * 2 + param_4[2];
  iVar6 = iVar6 * (uint)(-1 < iVar6);
  iVar8 = iVar8 * (uint)(-1 < iVar8);
  *param_4 = iVar6;
  param_4[1] = iVar13 * (uint)(-1 < iVar13);
  param_4[2] = iVar8;
  if (0xd2 < (int)(iVar8 * (uint)(iVar6 <= iVar8) | iVar6 * (uint)(iVar8 < iVar6))) {
    sVar1 = FUN_ram_02d34d38();
    sVar2 = FUN_ram_02d34d38(param_4[2]);
    sVar3 = FUN_ram_02d34d38((int)sVar1);
    sVar4 = FUN_ram_02d34d38((int)sVar2);
    iVar8 = (int)sVar1 * (int)sVar2;
    iVar6 = param_4[1];
    uVar5 = iVar8 * (uint)(iVar8 < iVar6) | iVar6 * (uint)(iVar6 <= iVar8);
    param_4[1] = uVar5;
    iVar6 = FUN_ram_02d34e9a(uVar5,iVar8 + 1);
    if ((int)sVar3 - (int)sVar4 < 0) {
      sVar1 = sVar4 - sVar3;
    }
    else {
      sVar1 = sVar3 - sVar4;
    }
    sVar2 = FUN_ram_02d34d38(0x40000000 - (iVar6 >> 0x10) * (iVar6 >> 0x10));
    sVar1 = (short)(((int)(short)((int)sVar2 *
                                  (int)(short)((sVar1 * 0x7fff) / ((int)sVar4 + sVar3 + 1)) >> 0xf)
                    - (int)(short)param_4[3]) / param_3) + (short)param_4[3];
    iVar6 = -0x28f / param_3 + (int)*(short *)((int)param_4 + 0xe);
    *(short *)(param_4 + 3) = sVar1;
    *(ushort *)((int)param_4 + 0xe) =
         sVar1 * (ushort)(iVar6 <= sVar1) | (short)iVar6 * (ushort)(sVar1 < iVar6);
  }
  iVar8 = *(short *)((int)param_4 + 0xe) * 0x14;
  iVar6 = 0x7fff;
  if (iVar8 < 0x8000) {
    iVar6 = (int)(short)iVar8;
  }
  return iVar6;
}
