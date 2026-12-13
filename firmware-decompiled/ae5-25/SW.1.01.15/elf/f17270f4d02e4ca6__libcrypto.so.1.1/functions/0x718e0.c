// 功能：功能未能确认；可见对 X509at_add1_attr_by_NID 的调用。
// 名称：PKCS8_pkey_add1_attr_by_NID
// 地址：0x718e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool PKCS8_pkey_add1_attr_by_NID(int param_1,int param_2,int param_3,uchar *param_4,int param_5)

{
  stack_st_X509_ATTRIBUTE *psVar1;

  psVar1 = X509at_add1_attr_by_NID
                     ((stack_st_X509_ATTRIBUTE **)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return psVar1 != (stack_st_X509_ATTRIBUTE *)0x0;
}
