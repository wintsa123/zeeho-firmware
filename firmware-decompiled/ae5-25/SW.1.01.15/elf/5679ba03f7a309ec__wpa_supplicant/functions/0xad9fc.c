// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get_subject_name、X509_NAME_oneline、X509_get_serialNumber、ASN1_STRING_get0_data、ASN1_STRING_length，使用字符串 "NULL"，根据条件分支处理。
// 名称：FUN_000ad9fc
// 地址：0xad9fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ad9fc(undefined4 param_1,X509 *param_2)

{
  X509_NAME *a;
  ASN1_INTEGER *x;
  undefined4 uVar1;
  int iVar2;
  EVP_PKEY *pkey;
  char *pcVar3;
  undefined1 local_198 [128];
  char acStack_118 [256];

  a = X509_get_subject_name(param_2);
  X509_NAME_oneline(a,acStack_118,0x100);
  x = X509_get_serialNumber(param_2);
  if (x == (ASN1_INTEGER *)0x0) {
    local_198[0] = 0;
  }
  else {
    uVar1 = ASN1_STRING_get0_data();
    iVar2 = ASN1_STRING_length(x);
    FUN_0001faae(local_198,0x80,uVar1,iVar2);
  }
  pkey = X509_get_pubkey(param_2);
  if (pkey == (EVP_PKEY *)0x0) {
    pcVar3 = "NULL";
  }
  else {
    iVar2 = EVP_PKEY_id(pkey);
    iVar2 = EVP_PKEY_type(iVar2);
    if (iVar2 == 0x74) {
      pcVar3 = "DSA";
    }
    else if (iVar2 < 0x75) {
      if (iVar2 == 6) {
        pcVar3 = "RSA";
      }
      else if (iVar2 == 0x1c) {
        pcVar3 = "DH";
      }
      else {
        pcVar3 = "?";
      }
    }
    else if (iVar2 == 0x198) {
      pcVar3 = "EC";
    }
    else {
      pcVar3 = "?";
    }
  }
  FUN_000204c8(2,"%d: %s (%s) %s",param_1,acStack_118,pcVar3,local_198);
  EVP_PKEY_free(pkey);
  return;
}
