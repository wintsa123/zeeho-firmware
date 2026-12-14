// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、PKCS5_PBKDF2_HMAC_SHA1，根据条件分支处理。
// 名称：FUN_000b122e
// 地址：0xb122e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b122e(char *param_1,uchar *param_2,int param_3,int param_4,uchar *param_5,int param_6)

{
  size_t passlen;
  int iVar1;
  undefined4 uVar2;

  passlen = strlen(param_1);
  iVar1 = PKCS5_PBKDF2_HMAC_SHA1(param_1,passlen,param_2,param_3,param_4,param_6,param_5);
  uVar2 = 0;
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
