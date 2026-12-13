// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// 名称：FUN_ram_02dcc3a2
// 地址：0x2dcc3a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc3a2(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 1) == '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
    return 0;
  }
  return 0xfffffffe;
}
