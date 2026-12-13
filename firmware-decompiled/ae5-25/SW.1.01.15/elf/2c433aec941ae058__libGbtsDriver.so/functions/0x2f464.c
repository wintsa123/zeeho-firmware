// 功能：功能未能确认。
// 名称：MD5Init
// 地址：0x2f464
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void MD5Init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x67452301;
  param_1[3] = 0xefcdab89;
  param_1[4] = 0x98badcfe;
  param_1[5] = 0x10325476;
  return;
}
