// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0、BIO_indent、BIO_printf、BN_print、gost94_nid_by_params，使用字符串 "Public key:"，返回处理结果。
// 名称：FUN_0001ad20
// 地址：0x1ad20
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ad20(BIO *param_1,EVP_PKEY *param_2,int param_3)

{
  void *pvVar1;
  int n;
  char *param2;
  BIGNUM *a;

  pvVar1 = EVP_PKEY_get0(param_2);
  a = *(BIGNUM **)((int)pvVar1 + 0x18);
  BIO_indent(param_1,param_3,0x80);
  BIO_printf(param_1,"Public key: ");
  BN_print(param_1,a);
  BIO_printf(param_1,"\n");
  EVP_PKEY_get0(param_2);
  n = gost94_nid_by_params();
  BIO_indent(param_1,param_3,0x80);
  param2 = OBJ_nid2ln(n);
  BIO_printf(param_1,"Parameter set: %s\n",param2);
  return 1;
}
