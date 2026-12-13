// 功能：通过过程链接表转发对 X509V3_add_value_uchar 的调用。
// 名称：X509V3_add_value_uchar
// 地址：0xe65f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_add_value_uchar(char *name,char *value,stack_st_CONF_VALUE **extlist)

{
  int iVar1;

  iVar1 = X509V3_add_value_uchar(name,value,extlist);
  return iVar1;
}
