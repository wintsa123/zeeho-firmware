// 功能：功能未能确认。
// 名称：CONF_imodule_get_module
// 地址：0x1f1f2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CONF_MODULE * CONF_imodule_get_module(CONF_IMODULE *md)

{
  return *(CONF_MODULE **)md;
}
