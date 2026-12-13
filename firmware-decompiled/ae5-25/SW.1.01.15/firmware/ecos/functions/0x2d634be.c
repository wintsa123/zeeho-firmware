// 功能：功能未能确认；可见将 0xff 写入 param_2 偏移 1 处的操作。
// 名称：FUN_ram_02d634be
// 地址：0x2d634be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d634be(int param_1,int param_2)

{
  if (*(short *)(param_1 + 0x54) == 1) {
    *(undefined1 *)(param_2 + 1) = 0xff;
    return 0;
  }
  return 0xffffffff;
}
