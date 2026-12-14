// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00082698、FUN_000a4638、FUN_000825cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00082be0
// 地址：0x82be0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00082be0(int param_1,uint param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  bool bVar17;

  iVar5 = FUN_00082698(param_1 + 0xa4,param_1 + 0x2b,*(undefined4 *)(param_1 + 0xc),param_1,param_2)
  ;
  if (iVar5 == 0) {
    uVar13 = (uint)*(byte *)(param_1 + 0x23);
    uVar16 = (uint)*(byte *)(param_1 + 0x2b);
    if (uVar13 <= uVar16) {
      uVar6 = uVar16 - uVar13;
      iVar5 = *(int *)(param_1 + 0x44);
      uVar7 = uVar6 & 0xff;
      uVar14 = uVar13;
      do {
        puVar11 = (undefined1 *)(param_1 + 0xa4 + uVar14);
        iVar10 = uVar14 - uVar13;
        uVar14 = uVar14 + 1 & 0xff;
        *(undefined1 *)(iVar5 + iVar10) = *puVar11;
      } while (uVar14 <= uVar16);
      puVar11 = *(undefined1 **)(param_1 + 0x40);
      puVar15 = *(undefined1 **)(param_1 + 0x44);
      uVar3 = (undefined1)uVar6;
      if ((uVar6 & 1) == 0) {
        puVar11 = puVar11 + -1;
        uVar13 = (int)uVar7 >> 1;
        uVar14 = uVar7 >> 1;
        uVar16 = 0;
        do {
          iVar5 = uVar16 * 2;
          bVar17 = uVar16 != uVar13;
          uVar16 = uVar16 + 1;
          puVar11 = puVar11 + 1;
          *puVar11 = puVar15[iVar5];
        } while (bVar17);
        *(char *)(param_1 + 0x28) = (char)uVar14;
        *(undefined1 *)(param_1 + 0x29) = uVar3;
        if (uVar13 == 0) {
          return 6;
        }
      }
      else {
        uVar14 = uVar7 + 1 >> 1;
        uVar13 = (int)(uVar7 + 1) >> 1;
        *puVar11 = *puVar15;
        if (uVar13 == 0) {
          *(undefined1 *)(param_1 + 0x28) = 0;
          *(undefined1 *)(param_1 + 0x29) = uVar3;
          return 6;
        }
        puVar9 = puVar11 + (uVar14 - 1 & 0xff) + 1;
        do {
          puVar1 = puVar15 + 1;
          puVar15 = puVar15 + 2;
          puVar11 = puVar11 + 1;
          *puVar11 = *puVar1;
        } while (puVar9 != puVar11);
        *(char *)(param_1 + 0x28) = (char)uVar14;
        *(undefined1 *)(param_1 + 0x29) = uVar3;
      }
      if (*(char *)(param_1 + 7) == '\x10') {
        uVar16 = 0x1c;
      }
      else {
        uVar16 = 0x18;
      }
      if (uVar13 <= uVar16) {
        pbVar12 = *(byte **)(param_1 + 0x40);
        if ((param_2 & 0x80) == 0) {
          bVar8 = 0x20;
        }
        else {
          bVar8 = 0x10;
        }
        bVar2 = *pbVar12;
        bVar4 = pbVar12[uVar14];
        if (bVar2 <= bVar8 && bVar2 < bVar4) {
          if (*(char *)(param_1 + 0x14) == '\0') {
            uVar13 = 1;
            *(undefined1 *)(param_1 + 0x2a) = 1;
            *(undefined1 *)(param_1 + 0x3d) = 1;
          }
          else {
            uVar3 = **(undefined1 **)(param_1 + 0x44);
            iVar5 = FUN_000a4638((*(undefined1 **)(param_1 + 0x44))[uVar7]);
            iVar10 = FUN_000a4638(uVar3);
            uVar16 = (int)(((iVar5 - iVar10) * 8 >> 0x12) * (uint)*(byte *)(param_1 + 0x14) + 0x200)
                     >> 10;
            if (uVar16 == 0) {
              uVar13 = 1;
              *(undefined1 *)(param_1 + 0x2a) = 1;
              *(undefined1 *)(param_1 + 0x3d) = 1;
            }
            else {
              uVar13 = uVar16 & 0xff;
              *(char *)(param_1 + 0x2a) = (char)uVar16;
              *(char *)(param_1 + 0x3d) = (char)uVar16;
              if (5 < uVar13) {
                return 6;
              }
            }
            pbVar12 = *(byte **)(param_1 + 0x40);
          }
          FUN_000825cc(param_1 + 0x9e,uVar13,pbVar12,uVar14);
          uVar3 = *(undefined1 *)(param_1 + 0x2d);
          *(byte *)(param_1 + 0x2c) = bVar2;
          *(byte *)(param_1 + 0x2d) = bVar4;
          *(undefined1 *)(param_1 + 0x2e) = uVar3;
          return 0;
        }
      }
    }
  }
  return 6;
}
