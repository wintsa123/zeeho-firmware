// 功能：将调用转交给 textsearch_destroy。
// 名称：string_mt_destroy
// 地址：0xc064f734
// 组件：Linux
// 反编译器：Ghidra 12.2

void string_mt_destroy(int param_1)

{
  textsearch_destroy(*(undefined4 *)(*(int *)(param_1 + 8) + 0x98));
  return;
}
