// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_length_error、CARRY4、operator_new、FUN_0002291c、FUN_000227a4，使用字符串 "vector::_M_realloc_insert"，并访问全局量 LAB_000237cc，根据条件分支处理。
// 名称：FUN_0002377c
// 地址：0x2377c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0002377c(int *param_1,int param_2,undefined4 param_3)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r3;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar9 = *param_1;
  iVar10 = param_1[1];
  uVar7 = (iVar10 - iVar9 >> 2) * -0x11111111;
  uVar5 = 0x2222222;
  if (uVar7 == 0x2222222) {
    std::__throw_length_error("vector::_M_realloc_insert");
    param_3 = extraout_r1;
    uVar5 = extraout_r3;
  }
  uVar3 = uVar7;
  if (uVar7 == 0) {
    uVar3 = 1;
  }
  uVar8 = uVar7 + uVar3;
  if (CARRY4(uVar7,uVar3)) {
    uVar8 = uVar5;
  }
  else {
    if (uVar8 == 0) {
      pvVar1 = (void *)0x0;
      goto LAB_000237cc;
    }
    if (uVar5 <= uVar8) {
      uVar8 = uVar5;
    }
  }
  pvVar1 = operator_new(uVar8 * 0x3c);
LAB_000237cc:
  FUN_0002291c((int)pvVar1 + (param_2 - iVar9),param_3);
  pvVar2 = pvVar1;
  for (iVar6 = iVar9; param_2 != iVar6; iVar6 = iVar6 + 0x3c) {
    FUN_000227a4(pvVar2,iVar6);
    FUN_0002297c(iVar6);
    pvVar2 = (void *)((int)pvVar2 + 0x3c);
  }
  uVar5 = ((uint)(param_2 - iVar9) >> 2) * 0x2eeeeeef & 0x3fffffff;
  iVar11 = uVar5 * 0x3c + 0x3c + (int)pvVar1;
  iVar4 = uVar5 * 0x3c + iVar9;
  iVar6 = iVar11;
  for (iVar12 = iVar4; iVar10 != iVar12; iVar12 = iVar12 + 0x3c) {
    FUN_000227a4(iVar6,iVar12);
    FUN_0002297c(iVar12);
    iVar6 = iVar6 + 0x3c;
  }
  FUN_00022602(iVar9);
  param_1[2] = (int)(uVar8 * 0x3c + (int)pvVar1);
  *param_1 = (int)pvVar1;
  param_1[1] = (((uint)(iVar10 - iVar4) >> 2) * 0x2eeeeeef & 0x3fffffff) * 0x3c + iVar11;
  return;
}
