// 功能：实现 X509V3_EXT_get_nid：查询、读取或获取所需数据；调用 OBJ_bsearch_、OPENSSL_sk_find、OPENSSL_sk_value，操作全局量 PTR_DAT_001dc550、LAB_0016c708_1，根据条件分支处理，返回处理结果。
// 名称：X509V3_EXT_get_nid
// 地址：0x16c790
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509V3_EXT_METHOD * X509V3_EXT_get_nid(int nid)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  X509V3_EXT_METHOD *pXVar3;
  int *local_4c;
  int local_48 [15];

  if (-1 < nid) {
    local_4c = local_48;
    local_48[0] = nid;
    puVar1 = OBJ_bsearch_(&local_4c,&PTR_DAT_001dc550,0x2f,4,(cmp *)&LAB_0016c708_1);
    if (puVar1 != (undefined4 *)0x0) {
      return (X509V3_EXT_METHOD *)*puVar1;
    }
    if (DAT_001df5a8 != 0) {
      uVar2 = OPENSSL_sk_find(DAT_001df5a8,local_48);
      pXVar3 = (X509V3_EXT_METHOD *)OPENSSL_sk_value(DAT_001df5a8,uVar2);
      return pXVar3;
    }
  }
  return (X509V3_EXT_METHOD *)0x0;
}
