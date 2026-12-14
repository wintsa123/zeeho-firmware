// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7f94，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0025dfe0
// 地址：0x25dfe0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0025dfe0(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar5;
  undefined2 *puVar4;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  int local_44;
  int local_3c;
  int local_38;
  uint local_30;

  if (param_3 != 0) {
    iVar13 = *param_1;
    iVar15 = *(int *)(iVar13 + 0x78);
    local_30 = 0;
    do {
      local_3c = param_3 + -1;
      iVar11 = param_1[5];
      if (iVar11 == 0) {
        uVar12 = param_2[2];
        uVar14 = param_2[4];
        iVar16 = *param_2;
        uVar9 = 0;
        uVar18 = 0;
      }
      else if (iVar11 < 0x1a) {
        uVar9 = param_2[2];
        iVar16 = *param_2;
        uVar14 = param_2[4];
        uVar10 = *(uint *)(iVar16 + (uVar9 >> 3));
        uVar12 = iVar11 + uVar9;
        if (uVar14 <= iVar11 + uVar9) {
          uVar12 = uVar14;
        }
        param_2[2] = uVar12;
        uVar9 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18) << (uVar9 & 7)) >> (0x20U - iVar11 & 0xff);
        uVar18 = FUN_003e7f94(uVar9,iVar15);
      }
      else {
        uVar10 = param_2[2];
        uVar1 = iVar11 - 0x10;
        uVar14 = param_2[4];
        iVar16 = *param_2;
        uVar9 = uVar10 + 0x10;
        if (uVar14 <= uVar10 + 0x10) {
          uVar9 = uVar14;
        }
        uVar3 = *(uint *)(iVar16 + (uVar10 >> 3));
        param_2[2] = uVar9;
        uVar8 = *(uint *)(iVar16 + (uVar9 >> 3));
        uVar12 = uVar9 + uVar1;
        if (uVar14 <= uVar9 + uVar1) {
          uVar12 = uVar14;
        }
        param_2[2] = uVar12;
        uVar9 = (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  uVar3 >> 0x18) << (uVar10 & 7)) >> 0x10) << (uVar1 & 0xff) |
                ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18) << (uVar9 & 7)) >> (0x20 - uVar1 & 0xff);
        uVar18 = FUN_003e7f94(uVar9,iVar15);
      }
      local_38 = (int)((ulonglong)uVar18 >> 0x20);
      local_44 = (int)uVar18;
      uVar1 = *(uint *)(iVar16 + (uVar12 >> 3));
      uVar10 = param_4 + uVar12;
      if (uVar14 <= param_4 + uVar12) {
        uVar10 = uVar14;
      }
      param_2[2] = uVar10;
      uVar8 = uVar10 + param_4;
      if (uVar14 <= uVar10 + param_4) {
        uVar8 = uVar14;
      }
      uVar3 = *(uint *)(iVar16 + (uVar10 >> 3));
      param_2[2] = uVar8;
      if (param_5 != 0) {
        uVar17 = *(uint *)(iVar16 + (uVar8 >> 3));
        uVar7 = uVar8 + 0xf;
        if (uVar14 <= uVar8 + 0xf) {
          uVar7 = uVar14;
        }
        param_2[2] = uVar7;
        local_30 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                    uVar17 >> 0x18) << (uVar8 & 7)) >> 0x11;
      }
      if (local_44 < *(int *)(iVar13 + 0x7c)) {
        iVar2 = (((uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                  uVar1 >> 0x18) << (uVar12 & 7)) >> (0x20U - param_4 & 0xff)) + 1;
        iVar11 = (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18) << (uVar10 & 7)) >> (0x20U - param_4 & 0xff)) + 1;
        iVar13 = *(int *)(iVar13 + 0x7c) - local_44;
        iVar16 = iVar15 - local_38;
        if (iVar2 <= iVar15 - local_38) {
          iVar16 = iVar2;
        }
        if (iVar13 <= iVar11) {
          iVar11 = iVar13;
        }
        puVar6 = (undefined2 *)
                 (((int *)param_1[1])[8] * local_44 + local_38 * 2 + *(int *)param_1[1]);
        do {
          iVar11 = iVar11 + -1;
          *(char *)(param_1[4] + uVar9) = (char)iVar16;
          if ((param_5 != 0) && (0 < iVar16)) {
            puVar4 = puVar6;
            do {
              puVar5 = puVar4 + 1;
              *puVar4 = (undefined2)local_30;
              puVar4 = puVar5;
            } while (puVar5 != puVar6 + iVar16);
          }
          iVar13 = *param_1;
          iVar15 = *(int *)(iVar13 + 0x78);
          uVar9 = uVar9 + iVar15;
          puVar6 = (undefined2 *)
                   ((int)puVar6 +
                   (*(int *)(param_1[1] + 0x20) - (*(int *)(param_1[1] + 0x20) >> 0x1f) &
                   0xfffffffeU));
        } while (iVar11 != 0);
      }
      param_3 = local_3c;
    } while (local_3c != 0);
  }
  return;
}
