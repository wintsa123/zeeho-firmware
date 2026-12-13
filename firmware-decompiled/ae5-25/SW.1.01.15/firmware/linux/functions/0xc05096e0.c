// 功能：功能未能确认；可见对 crypto_register_instance 的调用。
// 名称：akcipher_register_instance
// 地址：0xc05096e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void akcipher_register_instance(undefined4 param_1,int param_2)

{
  *(undefined **)(param_2 + 0x128) = &DAT_c06dd7e8;
  *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) & 0xfffffff0 | 0xd;
  crypto_register_instance(param_1,param_2 + 0x80);
  return;
}
