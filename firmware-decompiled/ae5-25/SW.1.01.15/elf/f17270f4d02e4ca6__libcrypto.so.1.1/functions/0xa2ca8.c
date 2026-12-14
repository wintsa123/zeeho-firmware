// 功能：实现 CONF_imodule_get_usr_data：查询、读取或获取所需数据；返回处理结果。
// 名称：CONF_imodule_get_usr_data
// 地址：0xa2ca8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CONF_imodule_get_usr_data(CONF_IMODULE *md)

{
  return *(void **)(md + 0x10);
}
