// 功能：功能未能确认。
// 名称：chksum_final
// 地址：0xc050fc48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_final(int param_1,uint *param_2)

{
  *param_2 = ~*(uint *)(param_1 + 0x40);
  return 0;
}
