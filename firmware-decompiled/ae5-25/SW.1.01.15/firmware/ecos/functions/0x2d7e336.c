// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x318 处的操作。
// 名称：FUN_ram_02d7e336
// 地址：0x2d7e336
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7e336(int param_1,undefined4 param_2,int param_3)

{
  if (((param_1 != 0) && (param_1 != -1)) &&
     ((*(int *)(param_1 + 4) != 2 || (*(int *)(param_1 + 0x1d0) != 0)))) {
    *(undefined4 *)(param_1 + 0x318) = param_2;
    *(uint *)(param_1 + 0x31c) = param_3 * (uint)(-1 < param_3);
  }
  return;
}
