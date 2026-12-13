// 功能：功能未能确认。
// 名称：CONF_imodule_set_usr_data
// 地址：0x1f1f28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CONF_imodule_set_usr_data(CONF_IMODULE *md,void *usr_data)

{
  *(void **)(md + 0x10) = usr_data;
  return;
}
