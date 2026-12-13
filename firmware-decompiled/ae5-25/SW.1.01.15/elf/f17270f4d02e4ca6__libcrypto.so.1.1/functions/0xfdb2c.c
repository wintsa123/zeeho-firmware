// 功能：功能未能确认。
// 名称：ENGINE_get_init_function
// 地址：0xfdb2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE_GEN_INT_FUNC_PTR ENGINE_get_init_function(ENGINE *e)

{
  return *(ENGINE_GEN_INT_FUNC_PTR *)(e + 0x30);
}
