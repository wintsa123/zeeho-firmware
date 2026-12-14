// 功能：实现 ENGINE_get_name：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_name
// 地址：0xfdb24
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * ENGINE_get_name(ENGINE *e)

{
  return *(char **)(e + 4);
}
