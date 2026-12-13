// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_ram_02d80b20
// 地址：0x2d80b20
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d80b20(int param_1,int param_2)

{
  if (*(char *)(param_2 + 1) == '\0') {
    *(int *)(param_1 + 0x1c) = param_2;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x1d0);
    return;
  }
  if (*(char *)(param_2 + 1) == '\x01') {
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x1d0);
    return;
  }
  return;
}
