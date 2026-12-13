// 功能：功能未能确认。
// 名称：CONF_imodule_get_name
// 地址：0xa2ca0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * CONF_imodule_get_name(CONF_IMODULE *md)

{
  return *(char **)(md + 4);
}
