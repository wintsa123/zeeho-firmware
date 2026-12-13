// 功能：功能未能确认。
// 名称：CONF_imodule_get_usr_data
// 地址：0x1f1f24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CONF_imodule_get_usr_data(CONF_IMODULE *md)

{
  return *(void **)(md + 0x10);
}
