// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_ram_02e69d74
// 地址：0x2e69d74
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69d74(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  return;
}
