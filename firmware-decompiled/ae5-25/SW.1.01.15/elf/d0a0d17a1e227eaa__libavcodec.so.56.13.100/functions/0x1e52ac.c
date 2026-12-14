// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a40、DAT_00448a42，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e52ac
// 地址：0x1e52ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e52ac(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  ushort *puVar15;
  int local_44;

  iVar12 = *(int *)(param_5 + param_8 * 4 + 100);
  iVar14 = iVar12 * 4;
  cVar2 = (&DAT_00448a40)[iVar12 * 4];
  cVar1 = (&DAT_00448a42)[iVar14];
  iVar12 = (char)(&DAT_00448a41)[iVar14] + param_10;
  iVar14 = (char)(&DAT_00448a43)[iVar14] + param_10;
  local_44 = param_3 * param_10;
  if ((param_10 < param_7) && (param_9 < param_6)) {
    iVar9 = param_6 * 0x7fffffff + param_9;
    iVar4 = iVar9 - param_4 * param_10;
    puVar15 = (ushort *)(param_2 + -2 + (param_6 + param_4 * param_10) * 2);
    do {
      puVar5 = puVar15 + iVar9;
      puVar13 = puVar15 + cVar2 + iVar4 + param_4 * iVar12;
      puVar11 = (ushort *)(param_1 + param_9 * 2 + -2 + local_44 * 2);
      puVar10 = puVar15 + iVar4 + cVar1 + param_4 * iVar14;
      do {
        while( true ) {
          puVar5 = puVar5 + 1;
          uVar3 = (uint)*puVar5;
          iVar8 = 3;
          puVar13 = puVar13 + 1;
          uVar6 = (uint)*puVar13;
          if (uVar3 < uVar6 || uVar3 == uVar6) {
            if (uVar3 != uVar6) {
              iVar8 = 1;
            }
            else {
              iVar8 = 2;
            }
          }
          puVar10 = puVar10 + 1;
          uVar6 = (uint)*puVar10;
          iVar7 = 1;
          if (uVar3 < uVar6 || uVar3 == uVar6) {
            if (uVar3 != uVar6) {
              iVar7 = -1;
            }
            else {
              iVar7 = 0;
            }
          }
          uVar3 = (int)*(short *)(param_5 +
                                 (short)(ushort)(byte)(&UNK_00448a50)[iVar8 + iVar7] * 2 +
                                 param_8 * 10 + 0x70) + uVar3;
          if ((uVar3 & 0xfffff000) == 0) break;
          puVar11 = puVar11 + 1;
          *puVar11 = (ushort)((int)-uVar3 >> 0x1f) & 0xfff;
          if (puVar5 == puVar15) goto LAB_001e53c0;
        }
        puVar11 = puVar11 + 1;
        *puVar11 = (ushort)uVar3;
      } while (puVar5 != puVar15);
LAB_001e53c0:
      param_10 = param_10 + 1;
      local_44 = local_44 + param_3;
      puVar15 = puVar15 + param_4;
    } while (param_7 != param_10);
  }
  return;
}
