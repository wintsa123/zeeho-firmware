// 功能：功能未能确认。
// 名称：ENGINE_get_load_privkey_function
// 地址：0xfe78c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE_LOAD_KEY_PTR ENGINE_get_load_privkey_function(ENGINE *e)

{
  return *(ENGINE_LOAD_KEY_PTR *)(e + 0x3c);
}
