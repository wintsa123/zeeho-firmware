// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_ram_02e46a46
// 地址：0x2e46a46
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e46a46(int *param_1)

{
  if (*param_1 != 0) {
    FUN_ram_02e6a03c(param_1[2]);
  }
  if (param_1[0xf] != 0) {
    FUN_ram_02e6a0a8(param_1[0x12]);
  }
  FUN_ram_02e6a23e(param_1);
  return;
}
