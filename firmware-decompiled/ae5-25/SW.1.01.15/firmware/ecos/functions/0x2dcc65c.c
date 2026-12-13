// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02dcc65c
// 地址：0x2dcc65c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc65c(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x1c) == '\0') {
    return *(undefined4 *)(param_1 + 0x2a0);
  }
  return *(undefined4 *)(param_1 + 0x530);
}
