// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e994、FUN_0004a610、FUN_0004a5f4，操作全局量 DAT_00020d99、LAB_00021852，根据条件分支处理，包含循环遍历。
// 名称：FUN_000217c4
// 地址：0x217c4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000217c4(int *param_1)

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
  *puVar1 = &DAT_00020d99;
  puVar1[1] = 0x20d9d;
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
LAB_00021852:
    do {
      iVar3 = *(int *)(iVar11 + 8);
      if (iVar3 == param_1[0x3a]) {
        iVar7 = *(int *)(iVar11 + 0xc);
        iVar5 = param_1[0x3b];
        if (iVar7 == iVar5) {
          if (param_1[0x30] == 0) {
            *puVar4 = 0x21775;
          }
          else {
            *puVar4 = 0x2163d;
            puVar1[2] = 1;
          }
          goto LAB_00021844;
        }
        if (iVar3 == iVar3 * 2) goto LAB_000218b8;
LAB_00021864:
        FUN_0004e994();
        if ((extraout_r1_00 != 0) ||
           (FUN_0004e994(param_1[0x3b],*(undefined4 *)(iVar11 + 0xc)), extraout_r1 != 0)) {
          puVar6 = (undefined4 *)*param_1;
          iVar8 = iVar8 + 1;
          iVar11 = iVar11 + 0x54;
          puVar4 = puVar4 + 1;
          puVar6[5] = 0x26;
          (*(code *)*puVar6)(param_1);
          iVar2 = param_1[0xf];
          if (iVar2 <= iVar8) break;
          goto LAB_00021852;
        }
        *puVar4 = 0x20dfd;
        bVar9 = 0;
      }
      else {
        if (param_1[0x3a] != iVar3 * 2) goto LAB_00021864;
        iVar7 = *(int *)(iVar11 + 0xc);
        iVar5 = param_1[0x3b];
        if (iVar7 == iVar5) {
          iVar2 = FUN_0004a610();
          if (iVar2 == 0) {
            iVar2 = param_1[0xf];
            *puVar4 = 0x21011;
            bVar9 = 0;
          }
          else {
            bVar9 = 0;
            iVar2 = param_1[0xf];
            *puVar4 = &DAT_0004a631;
          }
        }
        else {
LAB_000218b8:
          if (iVar5 != iVar7 * 2) goto LAB_00021864;
          if (param_1[0x30] == 0) {
            iVar2 = FUN_0004a5f4();
            if (iVar2 == 0) {
              iVar2 = param_1[0xf];
              *puVar4 = 0x21095;
            }
            else {
              iVar2 = param_1[0xf];
              *puVar4 = &DAT_0004a62d;
            }
          }
          else {
            *puVar4 = 0x21139;
            puVar1[2] = 1;
          }
        }
      }
LAB_00021844:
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
                    /* WARNING: Could not recover jumptable at 0x00021938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 4))(param_1,0);
      return;
    }
  }
  return;
}
