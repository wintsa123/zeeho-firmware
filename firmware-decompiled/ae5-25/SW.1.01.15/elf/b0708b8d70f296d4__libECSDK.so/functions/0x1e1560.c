// 功能：实现 ASN1_TYPE_get_octetstring：查询、读取或获取所需数据；调用 memcpy、ERR_put_error，使用字符串 "evp_asn1.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_TYPE_get_octetstring
// 地址：0x1e1560
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_TYPE_get_octetstring(ASN1_TYPE *a,uchar *data,int max_len)

{
  ASN1_STRING *pAVar1;
  size_t sVar2;

  if ((a->type == 4) && (pAVar1 = (a->value).asn1_string, pAVar1 != (ASN1_STRING *)0x0)) {
    sVar2 = pAVar1->length;
    if ((int)sVar2 <= max_len) {
      max_len = sVar2;
    }
    memcpy(data,pAVar1->data,max_len);
  }
  else {
    sVar2 = 0xffffffff;
    ERR_put_error(0xd,0x87,0x6d,"evp_asn1.c",0x55);
  }
  return sVar2;
}
