// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000460e8、FUN_00046214、FUN_0006026c、FUN_00088898、FUN_00088518，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00047060
// 地址：0x47060
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00047060(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int iVar12;
  float *pfVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;

  puVar11 = (undefined4 *)(param_1 + 0x8964);
  iVar12 = param_1 + 0x651c;
  do {
    uVar4 = *(uint *)(param_1 + 0x410);
    if ((uVar4 != *(uint *)(iVar12 + 4)) || (uVar4 != *(uint *)(iVar12 + 8))) {
      uVar1 = uVar4 * uVar4;
      puVar8 = *(undefined4 **)(iVar12 + 0x10);
      *(uint *)(iVar12 + 4) = uVar4;
      *(uint *)(iVar12 + 8) = uVar4;
      uVar3 = (int)puVar8 - *(int *)(iVar12 + 0xc) >> 3;
      if (uVar3 < uVar1) {
        uVar1 = uVar1 - uVar3;
        if (uVar1 != 0) {
          if ((uint)(*(int *)(iVar12 + 0x14) - (int)puVar8 >> 3) < uVar1) {
            FUN_000460e8(iVar12 + 0xc);
            uVar4 = *(uint *)(iVar12 + 4);
          }
          else {
            uVar4 = uVar1;
            puVar7 = puVar8;
            do {
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = 0;
                puVar7[1] = 0;
              }
              uVar4 = uVar4 - 1;
              puVar7 = puVar7 + 2;
            } while (uVar4 != 0);
            uVar4 = *(uint *)(iVar12 + 4);
            *(undefined4 **)(iVar12 + 0x10) = puVar8 + uVar1 * 2;
          }
        }
      }
      else if (uVar1 < uVar3) {
        *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0xc) + uVar1 * 8;
      }
      puVar8 = *(undefined4 **)(iVar12 + 0x1c);
      uVar3 = (int)puVar8 - *(int *)(iVar12 + 0x18) >> 2;
      if (uVar3 < uVar4) {
        uVar3 = uVar4 - uVar3;
        if (uVar3 != 0) {
          if ((uint)(*(int *)(iVar12 + 0x20) - (int)puVar8 >> 2) < uVar3) {
            FUN_00046214(iVar12 + 0x18);
            uVar4 = *(uint *)(iVar12 + 4);
          }
          else {
            uVar4 = uVar3;
            do {
              uVar4 = uVar4 - 1;
              *puVar8 = 0;
              puVar8 = puVar8 + 1;
            } while (uVar4 != 0);
            uVar4 = *(uint *)(iVar12 + 4);
            *(uint *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x1c) + uVar3 * 4;
          }
        }
      }
      else if (uVar4 < uVar3) {
        iVar5 = uVar4 * 4;
        uVar4 = *(uint *)(iVar12 + 4);
        *(int *)(iVar12 + 0x1c) = *(int *)(iVar12 + 0x18) + iVar5;
      }
      if (0 < (int)uVar4) {
        iVar5 = 0;
        do {
          *(int *)(*(int *)(iVar12 + 0x18) + iVar5 * 4) =
               *(int *)(iVar12 + 0xc) + *(int *)(iVar12 + 8) * iVar5 * 8;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar12 + 4));
      }
    }
    uVar14 = *puVar11;
    puVar11 = puVar11 + 1;
    FUN_0006026c(uVar14,param_1 + 0x418,iVar12);
    uVar15 = FUN_00088898(0x3f800000,0,*(undefined4 *)**(int **)(iVar12 + 0x18),
                          ((undefined4 *)**(int **)(iVar12 + 0x18))[1]);
    iVar2 = *(int *)(iVar12 + 0xc);
    iVar6 = *(int *)(iVar12 + 0x10) - iVar2;
    iVar5 = iVar6 >> 3;
    if (iVar5 != 0) {
      pfVar13 = (float *)(iVar2 + iVar6 + 4);
      pfVar9 = (float *)(iVar2 + 4);
      do {
        uVar16 = FUN_00088518((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),pfVar9[-1],*pfVar9);
        pfVar9[-1] = (float)uVar16;
        pfVar10 = pfVar9 + 2;
        *pfVar9 = (float)((ulonglong)uVar16 >> 0x20);
        pfVar9 = pfVar10;
      } while (pfVar10 != pfVar13);
      pfVar9 = (float *)(iVar2 + 4);
      if (iVar5 != 0) {
        do {
          pfVar9[-1] = pfVar9[-1] * 0.050000012;
          pfVar10 = pfVar9 + 2;
          *pfVar9 = *pfVar9 * 0.050000012;
          pfVar9 = pfVar10;
        } while (pfVar10 != pfVar13);
      }
    }
    iVar12 = iVar12 + 0x3c;
  } while (iVar12 != param_1 + 0x8358);
  return;
}
