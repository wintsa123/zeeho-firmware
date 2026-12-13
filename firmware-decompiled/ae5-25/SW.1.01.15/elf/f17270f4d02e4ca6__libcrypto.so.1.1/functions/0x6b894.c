// 功能：功能未能确认；可见对 OPENSSL_gmtime、OPENSSL_gmtime_adj 的调用。
// 名称：ASN1_UTCTIME_adj
// 地址：0x6b894
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_UTCTIME * ASN1_UTCTIME_adj(ASN1_UTCTIME *s,time_t t,int offset_day,long offset_sec)

{
  int iVar1;
  ASN1_UTCTIME *pAVar2;
  int iVar3;
  time_t local_4c [2];
  undefined1 auStack_44 [48];

  local_4c[0] = t;
  iVar1 = OPENSSL_gmtime(local_4c,auStack_44);
  if ((iVar1 == 0) ||
     ((offset_day != 0 || offset_sec != 0 &&
      (iVar3 = OPENSSL_gmtime_adj(iVar1,offset_day,offset_sec), iVar3 == 0)))) {
    return (ASN1_UTCTIME *)0x0;
  }
  pAVar2 = (ASN1_UTCTIME *)FUN_0006b1a8(s,iVar1,0x17);
  return pAVar2;
}
