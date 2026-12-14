// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0、EC_KEY_get0_group、EC_GROUP_get_curve_name、BIO_indent、OBJ_nid2ln，使用字符串 "Parameter set: %s "，根据条件分支处理，返回处理结果。
// 名称：FUN_0001acc0
// 地址：0x1acc0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001acc0(BIO *param_1,EVP_PKEY *param_2,int param_3)

{
  EC_KEY *key;
  EC_GROUP *group;
  int n;
  int iVar1;
  char *param2;

  key = EVP_PKEY_get0(param_2);
  group = EC_KEY_get0_group(key);
  n = EC_GROUP_get_curve_name(group);
  iVar1 = BIO_indent(param_1,param_3,0x80);
  if (iVar1 == 0) {
    return 0;
  }
  param2 = OBJ_nid2ln(n);
  BIO_printf(param_1,"Parameter set: %s\n",param2);
  return 1;
}
