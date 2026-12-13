// 功能：功能未能确认；可见将 0x67452301 写入 param_1 偏移 0x40 处的操作。
// 名称：sha1_base_init
// 地址：0xc050a298
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sha1_base_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0x67452301;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xefcdab89;
  *(undefined4 *)(param_1 + 0x48) = 0x98badcfe;
  *(undefined4 *)(param_1 + 0x4c) = 0x10325476;
  *(undefined4 *)(param_1 + 0x50) = 0xc3d2e1f0;
  return 0;
}
