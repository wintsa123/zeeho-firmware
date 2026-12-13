// 功能：功能未能确认；可见对 EVP_PKEY_get0、EC_KEY_get0_group 的调用。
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
