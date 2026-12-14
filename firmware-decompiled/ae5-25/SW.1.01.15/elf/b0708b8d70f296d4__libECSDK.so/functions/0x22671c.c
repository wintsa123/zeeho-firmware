// 功能：实现 cms_DigestAlgorithm_set：设置、写入或发送数据；调用 EVP_MD_type、OBJ_nid2obj、X509_ALGOR_set0，根据条件分支处理。
// 名称：cms_DigestAlgorithm_set
// 地址：0x22671c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void cms_DigestAlgorithm_set(X509_ALGOR *param_1,EVP_MD *param_2)

{
  int n;
  ASN1_OBJECT *aobj;
  int ptype;

  if ((param_2->flags & 8) == 0) {
    ptype = 5;
  }
  else {
    ptype = -1;
  }
  n = EVP_MD_type(param_2);
  aobj = OBJ_nid2obj(n);
  X509_ALGOR_set0(param_1,aobj,ptype,(void *)0x0);
  return;
}
