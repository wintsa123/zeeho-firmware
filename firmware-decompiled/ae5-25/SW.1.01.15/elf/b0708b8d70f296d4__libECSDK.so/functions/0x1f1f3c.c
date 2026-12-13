// 功能：功能未能确认。
// 名称：CONF_module_set_usr_data
// 地址：0x1f1f3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CONF_module_set_usr_data(CONF_MODULE *pmod,void *usr_data)

{
  *(void **)(pmod + 0x14) = usr_data;
  return;
}
