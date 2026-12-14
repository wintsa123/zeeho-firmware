// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a61e、FUN_00020a34，使用字符串 "SME: Selected SAE group %d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c07fa
// 地址：0xc07fa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c07fa(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_28 [5];

  piVar2 = *(int **)(*(int *)(param_1 + 0xcc) + 0x284);
  piVar3 = local_28;
  local_28[0] = 0x13;
  local_28[1] = 0x14;
  local_28[2] = 0x15;
  local_28[3] = 0;
  if ((piVar2 != (int *)0x0) && (piVar3 = piVar2, *piVar2 < 1)) {
    piVar3 = local_28;
  }
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xa3c); iVar1 = iVar1 + 1) {
    if (piVar3[iVar1] < 1) {
      return 0xffffffff;
    }
  }
  while( true ) {
    if (piVar3[*(int *)(param_1 + 0xa3c)] < 1) {
      return 0xffffffff;
    }
    iVar1 = FUN_0002a61e(param_1 + 0x9e8);
    if (iVar1 == 0) break;
    *(int *)(param_1 + 0xa3c) = *(int *)(param_1 + 0xa3c) + 1;
  }
  FUN_00020a34(param_1,2,"SME: Selected SAE group %d",*(undefined4 *)(param_1 + 0xa28));
  return 0;
}
