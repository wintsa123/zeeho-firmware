// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3cc 处的操作。
// 名称：FUN_ram_02da16d4
// 地址：0x2da16d4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da16d4(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x3cc) = 0;
    *(undefined4 *)(param_1 + 0x3d0) = 0;
    *(undefined2 *)(param_1 + 0x3d4) = 0;
  }
  return;
}
