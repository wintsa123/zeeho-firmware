// 功能：功能未能确认。
// 名称：MD5Init
// 地址：0x10e18
// 组件：libspdovcfg.so
// 反编译器：Ghidra 12.2

void MD5Init(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}
