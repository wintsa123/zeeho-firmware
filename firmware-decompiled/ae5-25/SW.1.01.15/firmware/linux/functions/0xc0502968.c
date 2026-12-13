// 功能：将调用转交给 key_put。
// 名称：umh_keys_cleanup
// 地址：0xc0502968
// 组件：Linux
// 反编译器：Ghidra 12.2

void umh_keys_cleanup(int param_1)

{
  key_put(*(undefined4 *)(param_1 + 0x30));
  return;
}
