// 功能：功能未能确认。
// 名称：ENGINE_set_init_function
// 地址：0xfdaf8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
  *(ENGINE_GEN_INT_FUNC_PTR *)(e + 0x30) = init_f;
  return 1;
}
