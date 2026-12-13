// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x270 处的操作。
// 名称：udplite_sk_init
// 地址：0xc0674f44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udplite_sk_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x270) = 1;
  return 0;
}
