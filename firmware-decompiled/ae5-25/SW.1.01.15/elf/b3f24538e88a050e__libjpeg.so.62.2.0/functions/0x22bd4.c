// 功能：实现 jinit_downsampler：处理相关业务逻辑；调用 FUN_00044924、FUN_000405a0、FUN_00040584，操作全局量 DAT_000221a9、LAB_00022c62，根据条件分支处理，包含循环遍历。
// 名称：jinit_downsampler
// 地址：0x22bd4
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_downsampler(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int extraout_r1_00;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  bool bVar10;
  int iVar11;

  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x34);
  iVar2 = param_1[0x2f];
  param_1[0x59] = (int)puVar1;
  *puVar1 = &DAT_000221a9;
  puVar1[1] = 0x221ad;
  puVar1[2] = 0;
  if (iVar2 != 0) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x19;
    (*(code *)*puVar4)(param_1);
  }
  iVar2 = param_1[0xf];
  iVar11 = param_1[0x11];
  if (0 < iVar2) {
    puVar4 = puVar1 + 3;
    bVar9 = 1;
    iVar8 = 0;
LAB_00022c62:
    do {
      iVar3 = *(int *)(iVar11 + 8);
      if (iVar3 == param_1[0x3a]) {
        iVar7 = *(int *)(iVar11 + 0xc);
        iVar5 = param_1[0x3b];
        if (iVar7 == iVar5) {
          if (param_1[0x30] == 0) {
            *puVar4 = 0x22b85;
          }
          else {
            *puVar4 = 0x22a4d;
            puVar1[2] = 1;
          }
          goto LAB_00022c54;
        }
        if (iVar3 == iVar3 * 2) goto LAB_00022cc8;
LAB_00022c74:
        FUN_00044924();
        if ((extraout_r1_00 != 0) ||
           (FUN_00044924(param_1[0x3b],*(undefined4 *)(iVar11 + 0xc)), extraout_r1 != 0)) {
          puVar6 = (undefined4 *)*param_1;
          iVar8 = iVar8 + 1;
          iVar11 = iVar11 + 0x54;
          puVar4 = puVar4 + 1;
          puVar6[5] = 0x26;
          (*(code *)*puVar6)(param_1);
          iVar2 = param_1[0xf];
          if (iVar2 <= iVar8) break;
          goto LAB_00022c62;
        }
        *puVar4 = 0x2220d;
        bVar9 = 0;
      }
      else {
        if (param_1[0x3a] != iVar3 * 2) goto LAB_00022c74;
        iVar7 = *(int *)(iVar11 + 0xc);
        iVar5 = param_1[0x3b];
        if (iVar7 == iVar5) {
          iVar2 = FUN_000405a0();
          if (iVar2 == 0) {
            iVar2 = param_1[0xf];
            *puVar4 = 0x22421;
            bVar9 = 0;
          }
          else {
            bVar9 = 0;
            iVar2 = param_1[0xf];
            *puVar4 = &DAT_000405c1;
          }
        }
        else {
LAB_00022cc8:
          if (iVar5 != iVar7 * 2) goto LAB_00022c74;
          if (param_1[0x30] == 0) {
            iVar2 = FUN_00040584();
            if (iVar2 == 0) {
              iVar2 = param_1[0xf];
              *puVar4 = 0x224a5;
            }
            else {
              iVar2 = param_1[0xf];
              *puVar4 = &DAT_000405bd;
            }
          }
          else {
            *puVar4 = 0x22549;
            puVar1[2] = 1;
          }
        }
      }
LAB_00022c54:
      iVar8 = iVar8 + 1;
      iVar11 = iVar11 + 0x54;
      puVar4 = puVar4 + 1;
    } while (iVar8 < iVar2);
    bVar10 = (bool)(bVar9 ^ 1);
    if (param_1[0x30] == 0) {
      bVar10 = false;
    }
    if (bVar10) {
      iVar2 = *param_1;
      *(undefined4 *)(iVar2 + 0x14) = 99;
                    /* WARNING: Could not recover jumptable at 0x00022d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 4))(param_1,0);
      return;
    }
  }
  return;
}
