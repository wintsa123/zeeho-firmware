// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x30c 处的操作。
// 名称：FUN_ram_02dc62c6
// 地址：0x2dc62c6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc62c6(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x30c) == 0) {
    *(undefined4 *)(param_1 + 0x30c) = param_2;
    return 0;
  }
  return 10;
}
