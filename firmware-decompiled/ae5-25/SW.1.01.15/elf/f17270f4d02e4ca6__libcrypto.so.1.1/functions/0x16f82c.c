// 功能：实现 SXNET_add_id_INTEGER：设置、写入或发送数据；调用 ERR_put_error、strlen、SXNET_new、ASN1_INTEGER_set、SXNET_get_id_INTEGER，使用字符串 "crypto/x509v3/v3_sxnet.c"，并访问全局量 LAB_0016f908，根据条件分支处理。
// 名称：SXNET_add_id_INTEGER
// 地址：0x16f82c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SXNET_add_id_INTEGER(SXNET **psx,ASN1_INTEGER *izone,char *user,int userlen)

{
  ASN1_OCTET_STRING *pAVar1;
  int iVar2;
  SXNETID *a;
  SXNET *sx;

  if (psx == (SXNET **)0x0 || (izone == (ASN1_INTEGER *)0x0 || user == (char *)0x0)) {
    ERR_put_error(0x22,0x7e,0x6b,"crypto/x509v3/v3_sxnet.c",0x8f);
    return 0;
  }
  if (userlen == -1) {
    userlen = strlen(user);
  }
  if (0x40 < userlen) {
    ERR_put_error(0x22,0x7e,0x84,"crypto/x509v3/v3_sxnet.c",0x96);
    return 0;
  }
  sx = *psx;
  if (sx == (SXNET *)0x0) {
    sx = SXNET_new();
    if (sx == (SXNET *)0x0) {
      a = (SXNETID *)0x0;
      goto LAB_0016f908;
    }
    iVar2 = ASN1_INTEGER_set(sx->version,0);
    if (iVar2 == 0) {
      a = (SXNETID *)0x0;
      goto LAB_0016f908;
    }
    *psx = sx;
  }
  pAVar1 = SXNET_get_id_INTEGER(sx,izone);
  if (pAVar1 == (ASN1_OCTET_STRING *)0x0) {
    a = SXNETID_new();
    if (((a == (SXNETID *)0x0) || (iVar2 = ASN1_OCTET_STRING_set(a->user,user,userlen), iVar2 == 0))
       || (iVar2 = OPENSSL_sk_push(sx->ids,a), iVar2 == 0)) {
LAB_0016f908:
      ERR_put_error(0x22,0x7e,0x41,"crypto/x509v3/v3_sxnet.c",0xb3);
      SXNETID_free(a);
      SXNET_free(sx);
      *psx = (SXNET *)0x0;
      return 0;
    }
    iVar2 = 1;
    a->zone = izone;
  }
  else {
    ERR_put_error(0x22,0x7e,0x85,"crypto/x509v3/v3_sxnet.c",0xa2);
    iVar2 = 0;
  }
  return iVar2;
}
