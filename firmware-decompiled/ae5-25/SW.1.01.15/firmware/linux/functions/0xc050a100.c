// 功能：初始化 MD5 状态：写入标准四个初始常量（0x67452301 等）并清零已处理字节数。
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
