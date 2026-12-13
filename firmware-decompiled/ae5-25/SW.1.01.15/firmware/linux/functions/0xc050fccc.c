// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// 名称：chksum_init
// 地址：0xc050fccc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_init(int param_1)

{
  *(undefined2 *)(param_1 + 0x40) = 0;
  return 0;
}
