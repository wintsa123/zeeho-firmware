// 功能：功能未能确认。
// 名称：ENGINE_set_destroy_function
// 地址：0xfdaf0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
  *(ENGINE_GEN_INT_FUNC_PTR *)(e + 0x2c) = destroy_f;
  return 1;
}
