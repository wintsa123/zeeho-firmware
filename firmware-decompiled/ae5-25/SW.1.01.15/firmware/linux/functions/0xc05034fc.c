// 功能：将调用转交给 kfree。
// 名称：user_destroy
// 地址：0xc05034fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void user_destroy(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x54));
  return;
}
