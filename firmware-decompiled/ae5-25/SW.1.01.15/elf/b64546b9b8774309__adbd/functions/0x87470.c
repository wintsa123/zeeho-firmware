// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00087470
// 地址：0x87470
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00087470(undefined4 *param_1)

{
  memset(param_1,0,0x5c);
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  return 1;
}
