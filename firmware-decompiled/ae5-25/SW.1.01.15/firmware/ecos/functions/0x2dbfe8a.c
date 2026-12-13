// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x3b4 处的操作。
// 名称：FUN_ram_02dbfe8a
// 地址：0x2dbfe8a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfe8a(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x3b4) == 0) {
    *(undefined4 *)(param_1 + 0x3b4) = param_2;
    return 0;
  }
  return 10;
}
