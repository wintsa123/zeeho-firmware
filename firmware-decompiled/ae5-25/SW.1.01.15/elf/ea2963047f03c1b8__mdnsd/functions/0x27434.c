// 功能：功能未能确认。
// 名称：FUN_00027434
// 地址：0x27434
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00027434(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0x16] = 0;
  return 1;
}
