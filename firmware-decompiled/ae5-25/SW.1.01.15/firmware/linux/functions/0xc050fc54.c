// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x40 处的操作。
// 名称：crc32c_cra_init
// 地址：0xc050fc54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crc32c_cra_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  return 0;
}
