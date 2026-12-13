// 功能：功能未能确认；可见对 s2i_ASN1_INTEGER、ERR_put_error 的调用。
// 名称：SXNET_add_id_asc
// 地址：0x16f948
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SXNET_add_id_asc(SXNET **psx,char *zone,char *user,int userlen)

{
  ASN1_INTEGER *izone;
  int iVar1;

  izone = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,zone);
  if (izone == (ASN1_INTEGER *)0x0) {
    ERR_put_error(0x22,0x7d,0x83,"crypto/x509v3/v3_sxnet.c",0x6d);
    return 0;
  }
  iVar1 = SXNET_add_id_INTEGER(psx,izone,user,userlen);
  return iVar1;
}
