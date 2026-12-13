// 功能：功能未能确认。
// 名称：ENGINE_set_load_pubkey_function
// 地址：0xfe77c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_load_pubkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpub_f)

{
  *(ENGINE_LOAD_KEY_PTR *)(e + 0x40) = loadpub_f;
  return 1;
}
