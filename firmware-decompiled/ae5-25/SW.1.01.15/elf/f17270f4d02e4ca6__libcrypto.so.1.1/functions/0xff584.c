// 功能：功能未能确认。
// 名称：ENGINE_get_pkey_meths
// 地址：0xff584
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE_PKEY_METHS_PTR ENGINE_get_pkey_meths(ENGINE *e)

{
  return *(ENGINE_PKEY_METHS_PTR *)(e + 0x24);
}
