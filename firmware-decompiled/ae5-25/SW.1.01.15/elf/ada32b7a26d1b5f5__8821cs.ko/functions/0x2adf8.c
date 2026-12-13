// 功能：判断是否为 miracast_enabled。
// 名称：is_miracast_enabled
// 地址：0x2adf8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte is_miracast_enabled(int param_1)

{
  byte bVar1;

  if ((*(byte *)(param_1 + 0x4551) & 3) != 0) {
    return 1;
  }
  bVar1 = *(byte *)(param_1 + 0x4550) & 3;
  if ((*(byte *)(param_1 + 0x4550) & 3) != 0) {
    bVar1 = 1;
  }
  return bVar1;
}
