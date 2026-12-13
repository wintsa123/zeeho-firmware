// 功能：功能未能确认；检查条件 *param_1 == 3。
// 名称：FUN_000a8894
// 地址：0xa8894
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8894(int *param_1)

{
  int iVar1;

  while( true ) {
    if (*(int *)(param_1[5] + 0xac) == -1) {
      return 1;
    }
    for (iVar1 = param_1[0x10]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
      if (*(int *)(iVar1 + 0x18) != 0) {
        return 1;
      }
    }
    if (*(int *)(param_1[5] + 0x38) < param_1[0x12]) {
      return 1;
    }
    if (*param_1 == 3) {
      return 1;
    }
    iVar1 = FUN_000a7c24(param_1);
    if (iVar1 < 0) break;
    if (*param_1 == 3) {
      return 1;
    }
  }
  *param_1 = 2;
  return 0xffffffff;
}
