// 功能：功能未能确认；获取行程通道偏移 0x18 的累计值，通道号越界时返回 0。涉及地址 0x20000254。
// 名称：FUN_08031568
// 地址：0x8031568
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08031568(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_20000254 + param_1 * 0x2c);
  }
  return 0;
}
