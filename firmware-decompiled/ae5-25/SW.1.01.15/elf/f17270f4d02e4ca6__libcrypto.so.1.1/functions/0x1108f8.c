// 功能：实现 EVP_PKEY_meth_find：查询、读取或获取所需数据；调用 OPENSSL_sk_find、OPENSSL_sk_value、OBJ_bsearch_，操作全局量 DAT_001ddffc、PTR_DAT_001dc068，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_meth_find
// 地址：0x1108f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY_METHOD * EVP_PKEY_meth_find(int type)

{
  int iVar1;
  undefined4 *puVar2;
  EVP_PKEY_METHOD *pEVar3;
  int *local_90;
  int local_8c [33];

  local_90 = local_8c;
  local_8c[0] = type;
  if ((DAT_001ddffc != 0) && (iVar1 = OPENSSL_sk_find(), -1 < iVar1)) {
    pEVar3 = (EVP_PKEY_METHOD *)OPENSSL_sk_value(DAT_001ddffc);
    return pEVar3;
  }
  puVar2 = OBJ_bsearch_(&local_90,&PTR_DAT_001dc068,0x12,4,(cmp *)&LAB_001108d4_1);
  pEVar3 = (EVP_PKEY_METHOD *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    pEVar3 = (EVP_PKEY_METHOD *)*puVar2;
  }
  return pEVar3;
}
