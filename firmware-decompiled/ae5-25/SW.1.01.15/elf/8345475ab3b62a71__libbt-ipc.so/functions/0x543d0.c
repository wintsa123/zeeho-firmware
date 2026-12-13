// 功能：功能未能确认。
// 名称：big_endian_store_32_to_16
// 地址：0x543d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void big_endian_store_32_to_16(int param_1,int param_2,undefined4 param_3)

{
  *(short *)(param_1 + param_2 * 2) = (short)((uint)param_3 >> 0x10);
  *(short *)(param_1 + (param_2 + 1U & 0xffff) * 2) = (short)param_3;
  return;
}
