// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x23c 处的操作。
// 名称：FUN_ram_02db8c7a
// 地址：0x2db8c7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db8c7a(int param_1)

{
  if (*(char *)(param_1 + 0x238) == '\x02') {
    *(undefined4 *)(param_1 + 0x23c) = 0;
    *(undefined4 *)(param_1 + 0x240) = 0;
    *(undefined4 *)(param_1 + 0x244) = 0;
    *(undefined4 *)(param_1 + 0x5b8) = 0;
    *(undefined1 *)(param_1 + 0x238) = 0;
    return 0;
  }
  return 0xfffffffa;
}
