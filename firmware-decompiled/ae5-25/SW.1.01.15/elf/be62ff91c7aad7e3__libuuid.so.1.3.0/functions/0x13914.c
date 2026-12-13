// 功能：功能未能确认；可见调用方 uuid_generate_sha1。
// 名称：FUN_00013914
// 地址：0x13914
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void FUN_00013914(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}
