// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x230 处的操作。
// 名称：FUN_ram_02dc4866
// 地址：0x2dc4866
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4866(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x230) == 0) {
    *(undefined4 *)(param_1 + 0x230) = param_2;
    return 0;
  }
  return 10;
}
