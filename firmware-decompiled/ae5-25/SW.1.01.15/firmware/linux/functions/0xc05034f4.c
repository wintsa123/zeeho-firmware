// 功能：将调用转交给 kfree。
// 名称：user_free_preparse
// 地址：0xc05034f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void user_free_preparse(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 4));
  return;
}
