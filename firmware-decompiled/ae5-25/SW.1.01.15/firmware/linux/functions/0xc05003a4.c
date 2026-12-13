// 功能：将调用转交给 key_put。
// 名称：keyring_free_object
// 地址：0xc05003a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void keyring_free_object(uint param_1)

{
  key_put(param_1 & 0xfffffffc);
  return;
}
