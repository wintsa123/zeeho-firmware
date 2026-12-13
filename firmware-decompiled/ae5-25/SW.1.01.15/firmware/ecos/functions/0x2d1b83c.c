// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x26 处的操作。
// 名称：FUN_ram_02d1b83c
// 地址：0x2d1b83c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1b83c(undefined4 param_1,int param_2)

{
  uint uVar1;

  *(undefined1 *)(param_2 + 0x26) = 0;
  if (*(char *)(*(int *)(param_2 + 0x2c) + 0x15) == '\x01') {
    uVar1 = FUN_ram_02d1b782(*(int *)(param_2 + 0x2c),0);
    if ((uVar1 & 4) != 0) {
      *(undefined1 *)(param_2 + 0x26) = 1;
    }
    if ((uVar1 >> 1 & 1) != 0) {
      return 3;
    }
  }
  return 1;
}
