// 功能：实现 CONF_imodule_get_value：查询、读取或获取所需数据；返回处理结果。
// 名称：CONF_imodule_get_value
// 地址：0xa2ca4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * CONF_imodule_get_value(CONF_IMODULE *md)

{
  return *(char **)(md + 8);
}
