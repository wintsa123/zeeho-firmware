// 功能：用一组固定常量初始化第一个参数指向的数组。
// 名称：sha_init
// 地址：0xc05333e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sha_init(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  return;
}
