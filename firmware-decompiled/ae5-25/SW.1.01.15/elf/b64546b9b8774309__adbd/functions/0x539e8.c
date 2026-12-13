// 功能：调用 memset 按字节填充内存。
// 名称：FUN_000539e8
// 地址：0x539e8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000539e8(undefined4 *param_1)

{
  memset(param_1,0,0x60);
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  return 1;
}
