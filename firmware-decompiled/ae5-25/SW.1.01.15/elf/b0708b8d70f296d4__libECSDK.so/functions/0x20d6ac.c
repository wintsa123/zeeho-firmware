// 功能：实现 ASN1_UTCTIME_cmp_time_t：处理相关业务逻辑；调用 asn1_utctime_to_tm、OPENSSL_gmtime、OPENSSL_gmtime_diff，根据条件分支处理，返回处理结果。
// 名称：ASN1_UTCTIME_cmp_time_t
// 地址：0x20d6ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_UTCTIME_cmp_time_t(ASN1_UTCTIME *s,time_t t)

{
  int iVar1;
  time_t local_74;
  int local_70;
  int local_6c;
  undefined1 auStack_68 [44];
  undefined1 auStack_3c [48];

  local_74 = t;
  iVar1 = asn1_utctime_to_tm(auStack_68,s);
  if (iVar1 != 0) {
    iVar1 = OPENSSL_gmtime(&local_74,auStack_3c);
    if ((iVar1 != 0) &&
       (iVar1 = OPENSSL_gmtime_diff(&local_70,&local_6c,auStack_3c,auStack_68), iVar1 != 0)) {
      if (local_70 < 1) {
        if (local_70 != 0) {
          return -1;
        }
        if (local_6c < 1) {
          if (local_6c == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = -1;
          }
          return iVar1;
        }
      }
      return 1;
    }
  }
  return -2;
}
