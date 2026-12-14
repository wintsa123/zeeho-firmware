// 功能：AWSErrorMarshaller 的 FindErrorByName 实现：在错误映射表中按错误名称查找对应枚举并返回错误码映射结果。
// 名称：FindErrorByName
// 地址：0x379f8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSErrorMarshaller::FindErrorByName(char const*) const */

char * Aws::Client::AWSErrorMarshaller::FindErrorByName(char *param_1)

{
  char *in_r2;

  CoreErrorsMapper::GetErrorForName((CoreErrorsMapper *)param_1,in_r2);
  return param_1;
}
