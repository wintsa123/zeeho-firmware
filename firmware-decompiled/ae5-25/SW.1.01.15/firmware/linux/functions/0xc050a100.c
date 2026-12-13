// 功能：功能未能确认；可见将 0x67452301 写入 param_1 偏移 0x40 处的操作。
// 名称：md5_init
// 地址：0xc050a100
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 md5_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0x67452301;
  *(undefined4 *)(param_1 + 0x44) = 0xefcdab89;
  *(undefined4 *)(param_1 + 0x48) = 0x98badcfe;
  *(undefined4 *)(param_1 + 0x4c) = 0x10325476;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  return 0;
}
