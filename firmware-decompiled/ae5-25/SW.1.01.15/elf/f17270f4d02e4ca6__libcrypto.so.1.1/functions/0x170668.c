// 功能：实现 X509V3_add_value_bool_nf：设置、写入或发送数据；调用 X509V3_add_value，使用字符串 "TRUE"，根据条件分支处理，返回处理结果。
// 名称：X509V3_add_value_bool_nf
// 地址：0x170668
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_add_value_bool_nf(char *name,int asn1_bool,stack_st_CONF_VALUE **extlist)

{
  int iVar1;

  if (asn1_bool == 0) {
    return 1;
  }
  iVar1 = X509V3_add_value(name,"TRUE",extlist);
  return iVar1;
}
