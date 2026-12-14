// 功能：检查内核 taint 位图中指定位是否置位，返回 0 或 1。
// 名称：test_taint
// 地址：0xc041ef0c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint test_taint(uint param_1)

{
  uint uVar1;
  char in_CY;

  uVar1 = param_1 + 0x1f & (int)param_1 >> 0x20;
  if (in_CY == '\0') {
    uVar1 = param_1;
  }
  return *(uint *)(&DAT_c0837ba8 + ((int)uVar1 >> 5) * 4) >> (param_1 & 0x1f) & 1;
}
