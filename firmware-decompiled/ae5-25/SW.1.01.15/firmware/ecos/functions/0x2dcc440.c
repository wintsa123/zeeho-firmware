// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 8 处的操作。
// 名称：FUN_ram_02dcc440
// 地址：0x2dcc440
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc440(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  FUN_ram_02e26292();
  return 0;
}
