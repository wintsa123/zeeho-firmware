// 功能：功能未能确认。
// 名称：CONF_imodule_get_module
// 地址：0xa2cb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CONF_MODULE * CONF_imodule_get_module(CONF_IMODULE *md)

{
  return *(CONF_MODULE **)md;
}
