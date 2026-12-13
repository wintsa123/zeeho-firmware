// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x314 处的操作。
// 名称：FUN_ram_02d7e2fa
// 地址：0x2d7e2fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7e2fa(int param_1,undefined4 param_2)

{
  if (((param_1 != 0) && (param_1 != -1)) &&
     ((*(int *)(param_1 + 4) != 2 || (*(int *)(param_1 + 0x1d0) != 0)))) {
    *(undefined4 *)(param_1 + 0x314) = param_2;
  }
  return;
}
