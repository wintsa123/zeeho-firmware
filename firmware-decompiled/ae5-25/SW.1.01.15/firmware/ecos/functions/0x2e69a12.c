// 功能：功能未能确认；检查条件 *param_3 == 0。
// 名称：FUN_ram_02e69a12
// 地址：0x2e69a12
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69a12(undefined4 param_1,int param_2,int *param_3)

{
  if (*param_3 == 0) {
    return;
  }
  FUN_ram_02e699e2(param_1,*(undefined4 *)(param_2 + 0x24),param_2);
  return;
}
