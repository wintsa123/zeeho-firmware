// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x598 处的操作。
// 名称：FUN_ram_02dbadf4
// 地址：0x2dbadf4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbadf4(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 0x598) == 1) && (*(int *)(param_1 + 0x59c) != 0)) {
    *(undefined4 *)(param_1 + 0x598) = 0;
    *(undefined4 *)(param_1 + 0x5a0) = 0;
    *(undefined4 *)(param_1 + 0x59c) = 0;
  }
  return 0;
}
