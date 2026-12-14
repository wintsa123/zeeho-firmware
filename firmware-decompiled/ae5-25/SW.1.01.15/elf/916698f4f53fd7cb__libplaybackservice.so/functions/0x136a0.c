// 功能：实现 name：处理相关业务逻辑；调用 MetaDataService::name，使用字符串 "MetaDataService"，返回处理结果。
// 名称：name
// 地址：0x136a0
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* MetaDataService::name() */

char * MetaDataService::name(void)

{
  return "MetaDataService";
}
