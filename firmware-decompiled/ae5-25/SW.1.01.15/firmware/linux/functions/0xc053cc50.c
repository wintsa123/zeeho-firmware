// 功能：将调用转交给 rhashtable_free_and_destroy。
// 名称：rhashtable_destroy
// 地址：0xc053cc50
// 组件：Linux
// 反编译器：Ghidra 12.2

void rhashtable_destroy(undefined4 param_1)

{
  rhashtable_free_and_destroy(param_1,0);
  return;
}
