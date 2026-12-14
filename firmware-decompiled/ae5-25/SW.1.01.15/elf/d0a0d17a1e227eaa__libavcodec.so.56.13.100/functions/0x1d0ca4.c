// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a41、DAT_00448a40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d0ca4
// 地址：0x1d0ca4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d0ca4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  char cVar1;
  char cVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  int local_44;

  iVar15 = *(int *)(param_5 + param_8 * 4 + 100) * 4;
  iVar11 = (char)(&DAT_00448a41)[iVar15] + param_10;
  cVar1 = (&DAT_00448a40)[iVar15];
  iVar13 = (char)(&DAT_00448a43)[iVar15] + param_10;
  cVar2 = (&DAT_00448a42)[iVar15];
  iVar15 = param_4 * param_10;
  local_44 = param_3 * param_10;
  if ((param_10 < param_7) && (param_9 < param_6)) {
    pbVar16 = (byte *)(param_2 + iVar15 + param_6);
    iVar7 = (param_2 + param_9) - iVar15;
    do {
      pbVar5 = (byte *)(param_2 + param_9 + iVar15);
      pbVar10 = (byte *)(iVar7 + cVar2 + param_4 * iVar13 + iVar15);
      pcVar12 = (char *)(param_1 + param_9 + local_44);
      pbVar14 = (byte *)(cVar1 + iVar7 + param_4 * iVar11 + iVar15);
      do {
        while( true ) {
          pbVar4 = pbVar5 + 1;
          uVar6 = (uint)*pbVar5;
          iVar3 = 3;
          uVar8 = (uint)*pbVar14;
          if (uVar6 < uVar8 || uVar6 == uVar8) {
            if (uVar6 != uVar8) {
              iVar3 = 1;
            }
            else {
              iVar3 = 2;
            }
          }
          uVar8 = (uint)*pbVar10;
          iVar9 = 1;
          if (uVar6 < uVar8 || uVar6 == uVar8) {
            if (uVar6 != uVar8) {
              iVar9 = -1;
            }
            else {
              iVar9 = 0;
            }
          }
          uVar6 = (int)*(short *)(param_5 +
                                 (short)(ushort)(byte)(&UNK_00448a50)[iVar9 + iVar3] * 2 +
                                 param_8 * 10 + 0x70) + uVar6;
          pbVar5 = pbVar4;
          if ((uVar6 & 0xffffff00) == 0) break;
          *pcVar12 = (char)((int)-uVar6 >> 0x1f);
          pbVar10 = pbVar10 + 1;
          pcVar12 = pcVar12 + 1;
          pbVar14 = pbVar14 + 1;
          if (pbVar4 == pbVar16) goto LAB_001d0d9c;
        }
        *pcVar12 = (char)uVar6;
        pbVar10 = pbVar10 + 1;
        pcVar12 = pcVar12 + 1;
        pbVar14 = pbVar14 + 1;
      } while (pbVar4 != pbVar16);
LAB_001d0d9c:
      param_10 = param_10 + 1;
      local_44 = local_44 + param_3;
      iVar15 = iVar15 + param_4;
      pbVar16 = pbVar16 + param_4;
    } while (param_7 != param_10);
  }
  return;
}
