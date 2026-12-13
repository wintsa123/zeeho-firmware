// 功能：功能未能确认。
// 名称：stream_open
// 地址：0xc0490664
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 stream_open(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffff7fe3 | 0x200000;
  return 0;
}
