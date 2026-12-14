// 功能：实现 ASN1_TIME_adj：处理相关业务逻辑；调用 OPENSSL_gmtime、ERR_put_error、OPENSSL_gmtime_adj、FUN_0006b1a8，使用字符串 "crypto/asn1/a_time.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_TIME_adj
// 地址：0x6b294
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_TIME * ASN1_TIME_adj(ASN1_TIME *s,time_t t,int offset_day,long offset_sec)

{
  int iVar1;
  ASN1_TIME *pAVar2;
  int iVar3;
  time_t local_4c [2];
  undefined1 auStack_44 [48];

  local_4c[0] = t;
  iVar1 = OPENSSL_gmtime(local_4c,auStack_44);
  if (iVar1 == 0) {
    ERR_put_error(0xd,0xd9,0xad,"crypto/asn1/a_time.c",0x146);
    pAVar2 = (ASN1_TIME *)0x0;
  }
  else if ((offset_day == 0 && offset_sec == 0) ||
          (iVar3 = OPENSSL_gmtime_adj(iVar1,offset_day,offset_sec), iVar3 != 0)) {
    pAVar2 = (ASN1_TIME *)FUN_0006b1a8(s,iVar1,0xffffffff);
  }
  else {
    pAVar2 = (ASN1_TIME *)0x0;
  }
  return pAVar2;
}
