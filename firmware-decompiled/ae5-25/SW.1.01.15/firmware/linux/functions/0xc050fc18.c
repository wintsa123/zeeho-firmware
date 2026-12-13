// 功能：功能未能确认。
// 名称：chksum_init
// 地址：0xc050fc18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_init(int *param_1)

{
  param_1[0x10] = *(int *)(*param_1 + 0x80);
  return 0;
}
