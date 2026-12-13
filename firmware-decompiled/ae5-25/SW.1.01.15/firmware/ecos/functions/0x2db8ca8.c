// 功能：功能未能确认；可见将 0xfffffffe 写入 param_1 偏移 0x578 处的操作。
// 名称：FUN_ram_02db8ca8
// 地址：0x2db8ca8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db8ca8(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x238) == '\0') {
    *(undefined4 *)(param_1 + 0x578) = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x5b8) = param_2;
    *(undefined4 *)(param_1 + 0x57c) = 0;
    *(undefined1 *)(param_1 + 0x238) = 1;
    *(undefined4 *)(param_1 + 0x230) = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x550) = 0;
    *(undefined4 *)(param_1 + 0x554) = 0;
    *(undefined4 *)(param_1 + 0x22c) = 2;
    return 0;
  }
  return 0xfffffff6;
}
