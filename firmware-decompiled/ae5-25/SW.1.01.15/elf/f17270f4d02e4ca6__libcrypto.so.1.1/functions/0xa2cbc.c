// 功能：实现 CONF_module_get_usr_data：查询、读取或获取所需数据；返回处理结果。
// 名称：CONF_module_get_usr_data
// 地址：0xa2cbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CONF_module_get_usr_data(CONF_MODULE *pmod)

{
  return *(void **)(pmod + 0x14);
}
