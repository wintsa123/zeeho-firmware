// 功能：功能未能确认；可见对 EVP_PKEY_get0、gost94_nid_by_params 的调用。
// 名称：FUN_0001ac6c
// 地址：0x1ac6c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ac6c(BIO *param_1,EVP_PKEY *param_2,int param_3)

{
  int n;
  char *param2;

  EVP_PKEY_get0(param_2);
  n = gost94_nid_by_params();
  BIO_indent(param_1,param_3,0x80);
  param2 = OBJ_nid2ln(n);
  BIO_printf(param_1,"Parameter set: %s\n",param2);
  return 1;
}
