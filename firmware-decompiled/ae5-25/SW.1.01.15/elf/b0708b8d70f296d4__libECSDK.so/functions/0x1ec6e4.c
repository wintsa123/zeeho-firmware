// 功能：实现 SXNET_add_id_ulong：设置、写入或发送数据；调用 ASN1_STRING_type_new、ASN1_INTEGER_set、ERR_put_error、ASN1_STRING_free、strlen，使用字符串 "v3_sxnet.c"，并访问全局量 LAB_001ec5f4，根据条件分支处理。
// 名称：SXNET_add_id_ulong
// 地址：0x1ec6e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SXNET_add_id_ulong(SXNET **psx,ulong lzone,char *user,int userlen)

{
  ASN1_OCTET_STRING *pAVar1;
  SXNETID *a;
  ASN1_STRING *a_00;
  int iVar2;
  SXNET *sx;

  a_00 = ASN1_STRING_type_new(2);
  if ((a_00 == (ASN1_STRING *)0x0) || (iVar2 = ASN1_INTEGER_set(a_00,lzone), iVar2 == 0)) {
    ERR_put_error(0x22,0x7f,0x41,"v3_sxnet.c",0xaa);
    ASN1_STRING_free(a_00);
    return 0;
  }
  if (psx == (SXNET **)0x0 || (a_00 == (ASN1_STRING *)0x0 || user == (char *)0x0)) {
    ERR_put_error(0x22,0x7e,0x6b,"v3_sxnet.c",0xbe);
    iVar2 = 0;
  }
  else {
    if (userlen == -1) {
      userlen = strlen(user);
    }
    if (0x40 < userlen) {
      ERR_put_error(0x22,0x7e,0x84,"v3_sxnet.c",0xc4);
      return 0;
    }
    sx = *psx;
    if (sx == (SXNET *)0x0) {
      sx = SXNET_new();
      if (sx == (SXNET *)0x0) {
        a = (SXNETID *)0x0;
        goto LAB_001ec5f4;
      }
      iVar2 = ASN1_INTEGER_set(sx->version,0);
      if (iVar2 == 0) {
        a = (SXNETID *)0x0;
        goto LAB_001ec5f4;
      }
      *psx = sx;
    }
    pAVar1 = SXNET_get_id_INTEGER(sx,a_00);
    if (pAVar1 != (ASN1_OCTET_STRING *)0x0) {
      ERR_put_error(0x22,0x7e,0x85,"v3_sxnet.c",0xd0);
      return 0;
    }
    a = SXNETID_new();
    if (((a == (SXNETID *)0x0) || (iVar2 = ASN1_STRING_set(a->user,user,userlen), iVar2 == 0)) ||
       (iVar2 = sk_push(&sx->ids->stack,a), iVar2 == 0)) {
LAB_001ec5f4:
      ERR_put_error(0x22,0x7e,0x41,"v3_sxnet.c",0xe1);
      SXNETID_free(a);
      SXNET_free(sx);
      *psx = (SXNET *)0x0;
      return 0;
    }
    a->zone = a_00;
    iVar2 = 1;
  }
  return iVar2;
}
