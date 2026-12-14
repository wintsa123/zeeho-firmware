// 功能：实现 ASN1_TIME_diff：处理相关业务逻辑；调用 time、OPENSSL_gmtime、asn1_utctime_to_tm、asn1_generalizedtime_to_tm、OPENSSL_gmtime_diff，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ASN1_TIME_diff
// 地址：0x20dbcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ASN1_TIME_diff(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  time_t tStack_7c;
  undefined1 auStack_78 [44];
  time_t atStack_4c [12];

  if (param_3 == 0) {
    time(atStack_4c);
    iVar2 = OPENSSL_gmtime(atStack_4c,auStack_78);
  }
  else if (*(int *)(param_3 + 4) == 0x17) {
    iVar2 = asn1_utctime_to_tm(auStack_78,param_3);
  }
  else {
    if (*(int *)(param_3 + 4) != 0x18) {
      return 0;
    }
    iVar2 = asn1_generalizedtime_to_tm(auStack_78,param_3);
  }
  if (iVar2 != 0) {
    if (param_4 == 0) {
      time(&tStack_7c);
      iVar2 = OPENSSL_gmtime(&tStack_7c,atStack_4c);
    }
    else if (*(int *)(param_4 + 4) == 0x17) {
      iVar2 = asn1_utctime_to_tm(atStack_4c,param_4);
    }
    else {
      if (*(int *)(param_4 + 4) != 0x18) {
        return 0;
      }
      iVar2 = asn1_generalizedtime_to_tm(atStack_4c,param_4);
    }
    if (iVar2 != 0) {
      uVar1 = OPENSSL_gmtime_diff(param_1,param_2,auStack_78,atStack_4c);
      return uVar1;
    }
  }
  return 0;
}
