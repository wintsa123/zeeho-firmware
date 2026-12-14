// 功能：实现 X509_VERIFY_PARAM_lookup：查询、读取或获取所需数据；调用 OPENSSL_sk_find、OBJ_bsearch_、OPENSSL_sk_value，操作全局量 DAT_001df5a4、DAT_001d53f0，根据条件分支处理，返回处理结果。
// 名称：X509_VERIFY_PARAM_lookup
// 地址：0x1609d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_VERIFY_PARAM * X509_VERIFY_PARAM_lookup(char *name)

{
  int iVar1;
  X509_VERIFY_PARAM *pXVar2;
  char *local_50 [17];

  local_50[0] = name;
  if ((DAT_001df5a4 == 0) || (iVar1 = OPENSSL_sk_find(DAT_001df5a4,local_50), iVar1 < 0)) {
    pXVar2 = OBJ_bsearch_(local_50,&DAT_001d53f0,5,0x40,(cmp *)&DAT_00160225);
    return pXVar2;
  }
  pXVar2 = (X509_VERIFY_PARAM *)OPENSSL_sk_value(DAT_001df5a4);
  return pXVar2;
}
