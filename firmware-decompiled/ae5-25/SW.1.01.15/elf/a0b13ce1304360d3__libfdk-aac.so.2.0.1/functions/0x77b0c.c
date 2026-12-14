// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00077820、FUN_00077580、LZCOUNT，操作全局量 DAT_000c0948，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077b0c
// 地址：0x77b0c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00077b0c(int param_1,int *param_2,void *param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  ushort *puVar16;
  undefined1 auStack_98 [116];

  memcpy(auStack_98,param_3,0x70);
  if ((*(char *)(param_1 + 5) != '\0') || (*(char *)(param_1 + 0x25) == '\0')) {
    FUN_00077820(param_1,param_2,param_3,param_5);
  }
  FUN_00077580(param_1,param_2,param_3);
  if (param_4 != 0) {
    cVar1 = *(char *)(param_1 + 5);
    FUN_00077820(param_1,param_4,param_5,param_3);
    FUN_00077580(param_1,param_4,param_5);
    if ((cVar1 == '\0') && (*(char *)(param_1 + 5) != '\0')) {
      memcpy(param_3,auStack_98,0x70);
      FUN_00077820(param_1,param_2,param_3,param_5);
    }
    if (param_2[0x10] != 0) {
      if (0 < *param_2) {
        puVar14 = (ushort *)(param_4 + 0x4e);
        puVar8 = puVar14 + *param_2;
        puVar16 = (ushort *)((int)param_2 + 0x4e);
        do {
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 1;
          uVar5 = (int)(short)*puVar14 & 0x3f;
          uVar6 = (int)(short)*puVar14 & 0xffffffc0;
          uVar9 = uVar5 - 0x23;
          bVar3 = (char)uVar5 - 0x22;
          uVar5 = (int)(short)*puVar16 & 0xffffffc0;
          uVar12 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
          if (0x1e < (int)uVar12) {
            uVar12 = 0x1f;
          }
          if ((int)uVar9 < 1) {
            iVar10 = 0x20000000;
            iVar15 = 0x40000000;
            iVar13 = (int)(uVar6 << 0x10) >> (uVar12 & 0xff);
            bVar7 = 1;
          }
          else {
            iVar15 = uVar6 << 0x10;
            iVar13 = 0x40000000 >> (uVar12 & 0xff);
            iVar10 = uVar6 << 0xf;
            bVar7 = bVar3;
          }
          uVar9 = iVar10 + (iVar13 >> 1);
          if (uVar9 + 0x3fffffff < 0x7ffffffe) {
            uVar9 = iVar13 + iVar15;
          }
          else {
            bVar7 = bVar7 + 1;
          }
          iVar10 = LZCOUNT(uVar9 & 0xffff0000);
          if ((int)(6U - iVar10) < 0) {
            uVar9 = ((int)uVar9 >> 0x10) << (iVar10 - 6U & 0xff);
          }
          else {
            uVar9 = ((int)uVar9 >> 0x10) >> (6U - iVar10 & 0xff);
          }
          iVar13 = (int)((uVar9 & 0x1ff) - 1) >> 1;
          if (iVar13 == -1) {
            iVar13 = uVar5 << 0xf;
          }
          else {
            iVar13 = (int)*(short *)(&DAT_000c0948 + iVar13 * 2) * (int)(short)uVar5;
          }
          iVar15 = iVar13 << (LZCOUNT(iVar13) - 1U & 0xff);
          cVar1 = (((((byte)*puVar16 & 0x3f) - 0xf) + (char)iVar10) - bVar7) -
                  (char)(LZCOUNT(iVar13) - 1U);
          iVar10 = iVar15 >> 0x10;
          if (iVar10 < 0x7fdf) {
            bVar7 = cVar1 + 1;
          }
          else {
            bVar7 = cVar1 + 2;
            iVar10 = iVar15 >> 0x11;
          }
          *puVar14 = (short)iVar10 + 0x20U & 0xffc0 | (short)(char)bVar7 + 0x10U & 0x3f;
          *puVar16 = (short)(uVar6 * iVar10 * 2 >> 0x10) + 0x20U & 0xffc0 |
                     (ushort)bVar7 + (ushort)bVar3 + 0x10 & 0x3f;
        } while (puVar8 != puVar14);
      }
      if ((int)(short)(ushort)*(byte *)(param_2 + 6) * (int)(short)(ushort)*(byte *)(param_1 + 0x2a)
          != 0) {
        puVar14 = (ushort *)(param_4 + 0x3ce);
        puVar16 = (ushort *)((int)param_2 + 0x3ce);
        iVar10 = 0;
        do {
          puVar14 = puVar14 + 1;
          uVar2 = *puVar14;
          puVar16 = puVar16 + 1;
          bVar3 = (char)uVar2 - 0xb;
          uVar11 = (ushort)bVar3;
          uVar6 = (int)(char)bVar3 - 1;
          uVar5 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
          if (0x1e < (int)uVar5) {
            uVar5 = 0x1f;
          }
          iVar15 = 0x40000000 >> (uVar5 & 0xff);
          iVar13 = iVar15 >> 1;
          if ((int)uVar6 < 1) {
            uVar11 = 1;
          }
          uVar5 = iVar13 + 0x5fffffff;
          if (uVar5 < 0x7ffffffe) {
            uVar6 = iVar15 + 0x40000000;
          }
          else {
            uVar6 = iVar13 + 0x20000000;
            uVar11 = uVar11 + 1;
          }
          iVar13 = LZCOUNT(uVar6 & 0xffff0000);
          if (0x7ffffffd < uVar5) {
            uVar11 = uVar11 & 0xff;
          }
          if ((int)(6U - iVar13) < 0) {
            uVar5 = ((int)uVar6 >> 0x10) << (iVar13 - 6U & 0xff);
          }
          else {
            uVar5 = ((int)uVar6 >> 0x10) >> (6U - iVar13 & 0xff);
          }
          iVar15 = (int)((uVar5 & 0x1ff) - 1) >> 1;
          if (iVar15 == -1) {
            iVar15 = 0x20000000;
          }
          else {
            iVar15 = (int)*(short *)(&DAT_000c0948 + iVar15 * 2) << 0xe;
          }
          iVar10 = iVar10 + 1;
          uVar11 = (((9 - (*puVar16 & 0xff)) + (short)iVar13) - uVar11) -
                   (short)(LZCOUNT(iVar15) - 1U);
          uVar4 = (short)((uint)(iVar15 << (LZCOUNT(iVar15) - 1U & 0xff)) >> 0x10) + 0x20U & 0xffc0;
          *puVar14 = uVar4 | uVar11 + 0x26 & 0x3f;
          *puVar16 = (ushort)(byte)((char)uVar2 - 0xc) + (uVar11 & 0xff) + 0x26 & 0x3f | uVar4;
        } while (iVar10 < (int)(short)(ushort)*(byte *)(param_1 + 0x2a) *
                          (int)(short)(ushort)*(byte *)(param_2 + 6));
        return;
      }
    }
  }
  return;
}
