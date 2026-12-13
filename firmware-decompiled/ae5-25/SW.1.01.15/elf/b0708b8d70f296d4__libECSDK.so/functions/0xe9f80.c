// 功能：通过过程链接表转发对 X509V3_parse_list 的调用。
// 名称：X509V3_parse_list
// 地址：0xe9f80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE * X509V3_parse_list(char *line)

{
  stack_st_CONF_VALUE *psVar1;

  psVar1 = X509V3_parse_list(line);
  return psVar1;
}
