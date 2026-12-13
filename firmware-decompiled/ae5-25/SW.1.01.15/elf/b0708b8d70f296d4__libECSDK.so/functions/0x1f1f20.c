// 功能：功能未能确认。
// 名称：CONF_imodule_get_value
// 地址：0x1f1f20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * CONF_imodule_get_value(CONF_IMODULE *md)

{
  return *(char **)(md + 8);
}
