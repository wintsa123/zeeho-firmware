// 功能：注册 akcipher 实例：设置实例类型指针与 flags 后调用 crypto_register_instance。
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
