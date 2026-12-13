// 功能：功能未能确认；可见将 0xc1059ed8 写入 param_1 偏移 0x40 处的操作。
// 名称：sha224_base_init
// 地址：0xc050a4d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sha224_base_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0xc1059ed8;
  *(undefined4 *)(param_1 + 0x44) = 0x367cd507;
  *(undefined4 *)(param_1 + 0x48) = 0x3070dd17;
  *(undefined4 *)(param_1 + 0x4c) = 0xf70e5939;
  *(undefined4 *)(param_1 + 0x50) = 0xffc00b31;
  *(undefined4 *)(param_1 + 0x54) = 0x68581511;
  *(undefined4 *)(param_1 + 0x58) = 0x64f98fa7;
  *(undefined4 *)(param_1 + 0x5c) = 0xbefa4fa4;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return 0;
}
