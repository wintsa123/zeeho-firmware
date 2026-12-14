// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_column_text、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002fe9c
// 地址：0x2fe9c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002fe9c(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;

  pbVar5 = (byte *)sqlite3_column_text();
  if (pbVar5 != (byte *)0x0) {
    uVar7 = 0;
    uVar6 = 0;
    uVar10 = *pbVar5 - 0x30;
    pbVar11 = pbVar5;
    if ((uVar10 & 0xff) < 10) {
      pbVar9 = (byte *)0x0;
      do {
        pbVar11 = pbVar11 + 1;
        bVar15 = CARRY4(uVar6,uVar6);
        uVar12 = uVar6 * 2;
        bVar16 = CARRY4(uVar6 * 4,uVar6);
        uVar2 = uVar6 * 5;
        uVar14 = uVar6 * 10;
        pbVar9 = pbVar9 + 1;
        uVar6 = uVar14 + uVar10;
        uVar7 = (uVar7 * 5 + (uint)bVar15 * 2 + (uint)CARRY4(uVar12,uVar12) + (uint)bVar16) * 2 +
                (uint)CARRY4(uVar2,uVar2) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar14,uVar10);
        uVar10 = *pbVar11 - 0x30;
      } while ((uVar10 & 0xff) < 10);
    }
    else {
      pbVar9 = (byte *)0x0;
    }
    *param_3 = uVar6;
    param_3[1] = uVar7;
    bVar8 = *pbVar11;
    if (bVar8 == 0x20) {
      pbVar11 = pbVar5 + (int)pbVar9;
      do {
        pbVar9 = pbVar11 + (1 - (int)pbVar5);
        pbVar11 = pbVar11 + 1;
        bVar8 = *pbVar11;
      } while (bVar8 == 0x20);
    }
    if (bVar8 == 0x2d) {
      pbVar9 = pbVar9 + 1;
      uVar7 = 0xffffffff;
      uVar6 = uVar7;
    }
    else {
      uVar7 = 1;
      uVar6 = 0;
    }
    uVar10 = 0;
    pbVar11 = pbVar9 + (int)pbVar5;
    uVar12 = 0;
    uVar14 = pbVar5[(int)pbVar9] - 0x30;
    if ((uVar14 & 0xff) < 10) {
      do {
        bVar15 = CARRY4(uVar10,uVar10);
        uVar2 = uVar10 * 2;
        pbVar11 = pbVar11 + 1;
        bVar16 = CARRY4(uVar10 * 4,uVar10);
        uVar4 = uVar10 * 5;
        uVar3 = uVar10 * 10;
        uVar10 = uVar3 + uVar14;
        uVar12 = (uVar12 * 5 + (uint)bVar15 * 2 + (uint)CARRY4(uVar2,uVar2) + (uint)bVar16) * 2 +
                 (uint)CARRY4(uVar4,uVar4) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar3,uVar14);
        uVar14 = *pbVar11 - 0x30;
      } while ((uVar14 & 0xff) < 10);
      iVar13 = uVar10 * uVar6;
      uVar1 = (ulonglong)uVar10;
      uVar10 = (uint)(uVar1 * uVar7);
      uVar12 = (int)(uVar1 * uVar7 >> 0x20) + uVar7 * uVar12 + iVar13;
    }
    *param_4 = uVar10;
    param_4[1] = uVar12;
  }
  return;
}
