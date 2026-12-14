// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_realloc_insert"，并访问全局量 LAB_000495b6，根据条件分支处理。
// 名称：FUN_000494bc
// 地址：0x494bc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_000494bc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint extraout_r2;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  puVar8 = (undefined4 *)param_1[1];
  if (puVar8 != (undefined4 *)param_1[2]) {
    uVar1 = param_2[1];
    uVar6 = param_2[2];
    uVar3 = param_2[3];
    *puVar8 = *param_2;
    puVar8[1] = uVar1;
    puVar8[2] = uVar6;
    puVar8[3] = uVar3;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[1] = 0;
    param_1[1] = puVar8 + 4;
    return;
  }
  puVar11 = (undefined4 *)*param_1;
  uVar9 = (int)puVar8 - (int)puVar11 >> 4;
  if (uVar9 == 0x7ffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar4 = extraout_r2;
LAB_000495b6:
    uVar9 = 0x7ffffff;
    if (uVar4 < 0x8000000) {
      uVar9 = uVar4;
    }
    uVar9 = uVar9 << 4;
  }
  else if (uVar9 == 0) {
    uVar9 = 0x10;
  }
  else {
    uVar4 = uVar9 << 1;
    if (uVar9 <= uVar9 * 2) {
      if (uVar4 == 0) {
        puVar12 = (undefined4 *)&DAT_00000010;
        puVar2 = (undefined4 *)0x0;
        iVar10 = 0;
        goto LAB_0004952a;
      }
      goto LAB_000495b6;
    }
    uVar9 = 0x7ffffff0;
  }
  puVar2 = operator_new(uVar9);
  iVar10 = uVar9 + (int)puVar2;
  puVar12 = puVar2 + 4;
LAB_0004952a:
  puVar5 = (undefined4 *)((int)puVar2 + ((int)puVar8 - (int)puVar11));
  uVar3 = param_2[2];
  uVar6 = *param_2;
  puVar5[1] = param_2[1];
  uVar1 = param_2[3];
  param_2[1] = 0;
  *puVar5 = uVar6;
  puVar5[2] = uVar3;
  param_2[3] = 0;
  puVar5[3] = uVar1;
  param_2[2] = 0;
  if (puVar8 != puVar11) {
    puVar12 = puVar2;
    puVar5 = puVar11;
    do {
      puVar7 = puVar5 + 4;
      uVar1 = *puVar5;
      puVar12[1] = puVar5[1];
      uVar3 = puVar5[2];
      *puVar12 = uVar1;
      puVar12[2] = uVar3;
      puVar12[3] = puVar5[3];
      puVar12 = puVar12 + 4;
      puVar5 = puVar7;
    } while (puVar8 != puVar7);
    puVar12 = (undefined4 *)((int)puVar8 + (0x10 - (int)puVar11) + (int)puVar2);
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar2;
  param_1[1] = puVar12;
  param_1[2] = iVar10;
  return;
}
