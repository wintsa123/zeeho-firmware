// 功能：功能未能确认；可见对 s2i_ASN1_INTEGER、ERR_put_error 的调用。
// 名称：SXNET_get_id_asc
// 地址：0x1ec73c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * SXNET_get_id_asc(SXNET *sx,char *zone)

{
  ASN1_INTEGER *zone_00;
  ASN1_OCTET_STRING *pAVar1;

  zone_00 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,zone);
  if (zone_00 == (ASN1_INTEGER *)0x0) {
    ERR_put_error(0x22,0x80,0x83,"v3_sxnet.c",0xed);
    pAVar1 = (ASN1_OCTET_STRING *)0x0;
  }
  else {
    pAVar1 = SXNET_get_id_INTEGER(sx,zone_00);
    ASN1_STRING_free(zone_00);
  }
  return pAVar1;
}
