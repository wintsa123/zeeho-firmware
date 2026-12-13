// 功能：功能未能确认。
// 名称：CONF_imodule_get_name
// 地址：0x1f1f1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * CONF_imodule_get_name(CONF_IMODULE *md)

{
  return *(char **)(md + 4);
}
