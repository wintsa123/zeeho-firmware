// 功能：实现 jinit_c_prep_controller：处理相关业务逻辑；调用 FUN_00044690、memcpy，根据条件分支处理，包含循环遍历。
// 名称：jinit_c_prep_controller
// 地址：0x21ec4
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_c_prep_controller(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *__src;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 *local_8c;

  if (param_2 != 0) {
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 4;
    (*(code *)*puVar7)();
  }
  local_8c = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x40);
  iVar13 = *(int *)(param_1[0x59] + 8);
  param_1[0x55] = local_8c;
  *local_8c = 0x21b45;
  if (iVar13 == 0) {
    iVar4 = param_1[0xf];
    iVar13 = param_1[0x11];
    local_8c[1] = 0x21b75;
    if (0 < iVar4) {
      local_8c = local_8c + 1;
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        uVar16 = param_1[0x3b];
        uVar1 = FUN_00044690(param_1[0x3a] * *(int *)(iVar13 + 0x1c) * 8,*(undefined4 *)(iVar13 + 8)
                            );
        uVar1 = (**(code **)(param_1[1] + 8))(param_1,1,uVar1,uVar16);
        iVar8 = param_1[0xf];
        local_8c = local_8c + 1;
        *local_8c = uVar1;
        iVar13 = iVar13 + 0x54;
      } while (iVar4 < iVar8);
    }
  }
  else {
    uVar14 = param_1[0x3b];
    iVar13 = param_1[0xf];
    puVar7 = (undefined4 *)param_1[1];
    local_8c[1] = 0x21d21;
    puVar7 = (undefined4 *)(*(code *)*puVar7)(param_1,1,iVar13 * uVar14 * 0x14);
    iVar13 = param_1[0x11];
    if (0 < (int)param_1[0xf]) {
      iVar9 = uVar14 * 2;
      local_8c = local_8c + 1;
      uVar2 = uVar14 & 0xfffffffc;
      iVar4 = uVar2 + 1;
      iVar8 = uVar2 + 2;
      iVar17 = 0;
      do {
        uVar1 = FUN_00044690(param_1[0x3a] * *(int *)(iVar13 + 0x1c) * 8,*(undefined4 *)(iVar13 + 8)
                            );
        __src = (undefined4 *)(**(code **)(param_1[1] + 8))(param_1,1,uVar1,uVar14 * 3);
        memcpy(puVar7 + uVar14,__src,uVar14 * 0xc);
        if (0 < (int)uVar14) {
          uVar5 = (int)__src + (0xf - (int)puVar7);
          puVar19 = __src + iVar9;
          bVar21 = 0x1d < uVar5;
          bVar20 = uVar5 == 0x1e;
          if (0x1e < uVar5) {
            bVar21 = 4 < uVar14 - 1;
            bVar20 = uVar14 - 1 == 5;
          }
          puVar6 = puVar7 + uVar14 * 4;
          if (((((!bVar21 || bVar20) || puVar7 < __src + iVar9 + 4 && puVar19 < puVar7 + 4) ||
               puVar6 < puVar7 + 4 && 0 < (int)((uVar14 + 1) * 0x10)) ||
              puVar19 < puVar7 + uVar14 * 4 + 4 && puVar6 < __src + iVar9 + 4) ||
              puVar6 < __src + 4 && __src < puVar7 + uVar14 * 4 + 4) {
            puVar19 = puVar7 + -1;
            puVar11 = __src;
            puVar15 = __src + uVar14 * 2;
            do {
              puVar19 = puVar19 + 1;
              *puVar19 = *puVar15;
              puVar12 = puVar11 + 1;
              *puVar6 = *puVar11;
              puVar6 = puVar6 + 1;
              puVar11 = puVar12;
              puVar15 = puVar15 + 1;
            } while (puVar12 != __src + uVar14);
          }
          else {
            iVar10 = 0;
            do {
              uVar22 = ((undefined8 *)((int)puVar19 + iVar10))[1];
              puVar18 = (undefined8 *)((int)__src + iVar10);
              *(undefined8 *)((int)puVar7 + iVar10) = *(undefined8 *)((int)puVar19 + iVar10);
              ((undefined8 *)((int)puVar7 + iVar10))[1] = uVar22;
              puVar3 = (undefined8 *)(iVar10 + (int)puVar6);
              iVar10 = iVar10 + 0x10;
              uVar22 = puVar18[1];
              *puVar3 = *puVar18;
              puVar3[1] = uVar22;
            } while (iVar10 != (uVar14 >> 2) * 0x10);
            if (uVar14 != uVar2) {
              puVar7[uVar2] = __src[iVar9 + uVar2];
              puVar7[uVar14 * 4 + uVar2] = __src[uVar2];
              if (iVar4 < (int)uVar14) {
                puVar7[iVar4] = __src[iVar9 + iVar4];
                puVar7[uVar14 * 4 + iVar4] = __src[iVar4];
                if (iVar8 < (int)uVar14) {
                  puVar7[iVar8] = __src[iVar9 + iVar8];
                  puVar7[uVar14 * 4 + iVar8] = __src[iVar8];
                }
              }
            }
          }
        }
        iVar17 = iVar17 + 1;
        iVar10 = param_1[0xf];
        iVar13 = iVar13 + 0x54;
        local_8c = local_8c + 1;
        *local_8c = puVar7 + uVar14;
        puVar7 = puVar7 + uVar14 * 5;
      } while (iVar17 < iVar10);
      return;
    }
  }
  return;
}
