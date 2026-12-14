// 功能：实现 X509_check_issued：检查条件或比较数据并返回判断结果；调用 X509_get_subject_name、X509_get_issuer_name、X509_NAME_cmp、CRYPTO_lock、FUN_001ee8f4，使用字符串 "v3_purp.c"，根据条件分支处理，返回处理结果。
// 名称：X509_check_issued
// 地址：0x1eedd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_issued(X509 *issuer,X509 *subject)

{
  X509_NAME *a;
  X509_NAME *b;
  int iVar1;
  uint uVar2;
  int iVar3;

  a = X509_get_subject_name(issuer);
  b = X509_get_issuer_name(subject);
  iVar1 = X509_NAME_cmp(a,b);
  iVar3 = 0x1d;
  if (iVar1 == 0) {
    CRYPTO_lock(9,3,"v3_purp.c",0x191);
    if ((int)(issuer->ex_flags << 0x17) < 0) {
      CRYPTO_lock(10,3,"v3_purp.c",0x193);
    }
    else {
      FUN_001ee8f4(issuer);
    }
    CRYPTO_lock(9,3,"v3_purp.c",0x191);
    if ((int)(subject->ex_flags << 0x17) < 0) {
      CRYPTO_lock(10,3,"v3_purp.c",0x193);
    }
    else {
      FUN_001ee8f4(subject);
    }
    if ((subject->akid != (AUTHORITY_KEYID *)0x0) &&
       (iVar3 = X509_check_akid(issuer,subject->akid), iVar3 != 0)) {
      return iVar3;
    }
    uVar2 = issuer->ex_flags & 2;
    iVar3 = 0;
    if ((int)(subject->ex_flags << 0x15) < 0) {
      if ((uVar2 != 0) && ((issuer->ex_kusage & 0x80) == 0)) {
        iVar3 = 0x27;
      }
    }
    else if ((uVar2 != 0) && ((issuer->ex_kusage & 4) == 0)) {
      iVar3 = 0x20;
    }
  }
  return iVar3;
}
