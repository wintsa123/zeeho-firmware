// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_00296ec4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00297e50
// 地址：0x297e50
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined1 FUN_00297e50(uint *param_1,short *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  short *psVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;

  uVar10 = *param_1;
  uVar12 = (uint)*param_2;
  uVar9 = (param_1[1] - uVar10) + 1;
  uVar16 = LZCOUNT(uVar12 | 1) - LZCOUNT(uVar9 | 1);
  iVar5 = uVar12 << (uVar16 & 0xff);
  iVar7 = param_1[2] - uVar10;
  if ((int)uVar9 < iVar5) {
    uVar16 = uVar16 - 1;
    iVar5 = uVar12 << (uVar16 & 0xff);
  }
  iVar5 = iVar5 * 2 - uVar9;
  if (iVar5 < iVar7) {
    iVar7 = iVar5 + (iVar7 - iVar5 >> 1);
  }
  iVar8 = 0;
  psVar13 = param_2;
  do {
    iVar6 = iVar8;
    psVar13 = psVar13 + 1;
    iVar8 = iVar6 + 1;
  } while (iVar7 >> (uVar16 & 0xff) < (int)*psVar13);
  iVar8 = (int)*psVar13 << (uVar16 & 0xff);
  iVar7 = (int)param_2[iVar6] << (uVar16 & 0xff);
  iVar14 = uVar10 - 1;
  if (iVar5 < iVar7) {
    iVar7 = iVar7 * 2 - iVar5;
  }
  if (iVar5 < iVar8) {
    iVar3 = iVar8 - iVar5;
  }
  else {
    uVar10 = uVar10 + iVar8;
    iVar3 = iVar8;
  }
  param_1[1] = iVar7 + iVar14;
  if (iVar5 < iVar8) {
    uVar10 = uVar10 + iVar5 + iVar3 * 2;
  }
  *param_1 = uVar10;
  uVar1 = *(undefined1 *)((int)param_2 + iVar6 + 0x405);
  FUN_00296ec4();
  uVar9 = *param_1;
  uVar16 = param_1[1];
  if (((int)uVar16 >> 0xf) - ((int)uVar9 >> 0xf) < 2) {
    puVar15 = (undefined4 *)param_1[3];
    uVar10 = param_1[2];
    iVar7 = puVar15[1];
    iVar5 = iVar7 - (int)*puVar15;
    pbVar4 = (byte *)*puVar15;
    do {
      while( true ) {
        pbVar11 = pbVar4 + 1;
        uVar12 = uVar16;
        if (((uVar16 ^ uVar9) & 0x10000) != 0) {
          uVar12 = uVar16 ^ 0x8000;
          uVar10 = uVar10 ^ 0x8000;
          uVar9 = uVar9 ^ 0x8000;
          param_1[2] = uVar10;
          *param_1 = uVar9;
        }
        uVar16 = (uVar12 & 0xffff) << 8 | 0xff;
        uVar10 = (uVar10 & 0xffff) << 8;
        param_1[1] = uVar16;
        if (0 < iVar5) break;
        param_1[2] = uVar10;
        uVar9 = (uVar9 & 0xffff) << 8;
        *param_1 = uVar9;
        if (1 < ((int)uVar16 >> 0xf) - ((int)uVar9 >> 0xf)) {
          return uVar1;
        }
      }
      uVar9 = (uVar9 & 0xffff) << 8;
      *puVar15 = pbVar11;
      bVar2 = *pbVar4;
      *param_1 = uVar9;
      uVar10 = bVar2 | uVar10;
      iVar5 = iVar7 - (int)pbVar11;
      param_1[2] = uVar10;
      pbVar4 = pbVar11;
    } while ((int)(((uVar12 & 0xffff) >> 7) - ((int)uVar9 >> 0xf)) < 2);
  }
  return uVar1;
}
