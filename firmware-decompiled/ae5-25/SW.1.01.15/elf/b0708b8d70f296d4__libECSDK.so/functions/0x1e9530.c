// 功能：实现 X509V3_EXT_free：清理、释放相关资源或注销对象；调用 X509V3_EXT_get_nid、ASN1_item_free、ERR_put_error，使用字符串 "v3_lib.c"，根据条件分支处理，返回处理结果。
// 名称：X509V3_EXT_free
// 地址：0x1e9530
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 X509V3_EXT_free(int param_1,ASN1_VALUE *param_2)

{
  X509V3_EXT_METHOD *pXVar1;
  int line;

  pXVar1 = X509V3_EXT_get_nid(param_1);
  if (pXVar1 == (X509V3_EXT_METHOD *)0x0) {
    line = 0x82;
  }
  else {
    if (pXVar1->it != (ASN1_ITEM *)0x0) {
      ASN1_item_free(param_2,pXVar1->it);
      return 1;
    }
    if (pXVar1->ext_free != (X509V3_EXT_FREE)0x0) {
      (*pXVar1->ext_free)(param_2);
      return 1;
    }
    line = 0x8c;
  }
  ERR_put_error(0x22,0xa5,0xa8,"v3_lib.c",line);
  return 0;
}
