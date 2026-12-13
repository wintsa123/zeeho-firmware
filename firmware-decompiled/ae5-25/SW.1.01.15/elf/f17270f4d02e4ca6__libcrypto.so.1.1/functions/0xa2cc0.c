// 功能：功能未能确认。
// 名称：CONF_module_set_usr_data
// 地址：0xa2cc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CONF_module_set_usr_data(CONF_MODULE *pmod,void *usr_data)

{
  *(void **)(pmod + 0x14) = usr_data;
  return;
}
