// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：inet_ehash_locks_alloc
// 地址：0xc06595d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_ehash_locks_alloc(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 0;
}
