// 功能：实现 EVP_PKEY_add1_attr：设置、写入或发送数据；调用 X509at_add1_attr，返回处理结果。
// 名称：EVP_PKEY_add1_attr
// 地址：0x10c9ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_add1_attr(EVP_PKEY *key,X509_ATTRIBUTE *attr)

{
  stack_st_X509_ATTRIBUTE *psVar1;

  psVar1 = X509at_add1_attr((stack_st_X509_ATTRIBUTE **)(key + 1),attr);
  return (uint)(psVar1 != (stack_st_X509_ATTRIBUTE *)0x0);
}
