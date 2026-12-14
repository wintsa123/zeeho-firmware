// 功能：实现 PKCS12_add_friendlyname_utf8：设置、写入或发送数据；调用 X509at_add1_attr_by_NID，读写参数对象字段，返回处理结果。
// 名称：PKCS12_add_friendlyname_utf8
// 地址：0x129f90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool PKCS12_add_friendlyname_utf8(int param_1,uchar *param_2,int param_3)

{
  stack_st_X509_ATTRIBUTE *psVar1;

  psVar1 = X509at_add1_attr_by_NID
                     ((stack_st_X509_ATTRIBUTE **)(param_1 + 8),0x9c,0x1000,param_2,param_3);
  return psVar1 != (stack_st_X509_ATTRIBUTE *)0x0;
}
