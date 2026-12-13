// 功能：显示 unchecked_isa_dma。
// 名称：show_unchecked_isa_dma
// 地址：0xc059d0f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_unchecked_isa_dma(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%d\n",(*(byte *)(param_1 + -0x180) & 7) >> 2);
  return 2;
}
