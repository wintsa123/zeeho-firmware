// 功能：实现 mbedtls_sha1_starts_ret：处理相关业务逻辑；读写参数对象字段，使用常量 0x67452301、0xefcdab89、0x98badcfe。
// 名称：mbedtls_sha1_starts_ret
// 地址：0x1fc08
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha1_starts_ret(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x67452301;
  param_1[3] = 0xefcdab89;
  param_1[4] = 0x98badcfe;
  param_1[5] = 0x10325476;
  param_1[6] = 0xc3d2e1f0;
  return;
}
