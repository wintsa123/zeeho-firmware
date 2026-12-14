// 功能：实现 utils_md5_starts：处理相关业务逻辑；读写参数对象字段，使用常量 0x67452301、0xefcdab89、0x98badcfe。
// 名称：utils_md5_starts
// 地址：0x1d4f0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void utils_md5_starts(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x67452301;
  param_1[3] = 0xefcdab89;
  param_1[4] = 0x98badcfe;
  param_1[5] = 0x10325476;
  return;
}
