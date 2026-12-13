// 功能：功能未能确认。
// 名称：bit_waitqueue
// 地址：0xc0432684
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * bit_waitqueue(int param_1,uint param_2)

{
  return &DAT_c0800000 + ((param_2 | param_1 << 5) * 0x61c88647 >> 0x18) * 2;
}
