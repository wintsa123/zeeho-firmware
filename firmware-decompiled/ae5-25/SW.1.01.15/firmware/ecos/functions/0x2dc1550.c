// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2cc 处的操作。
// 名称：FUN_ram_02dc1550
// 地址：0x2dc1550
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc1550(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d10b6c(param_1 + 0x2b8,0,0x14);
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  return 0;
}
