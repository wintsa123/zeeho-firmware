// 功能：功能未能确认；可见对 EVP_EncryptFinal_ex、ERR_get_error 的调用。
// 名称：FUN_000b08ac
// 地址：0xb08ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b08ac(EVP_CIPHER_CTX *param_1)

{
  int iVar1;
  ulong e;
  char *pcVar2;
  int local_1c;
  uchar auStack_18 [16];

  local_1c = 0x10;
  iVar1 = EVP_EncryptFinal_ex(param_1,auStack_18,&local_1c);
  if (iVar1 != 1) {
    e = ERR_get_error();
    pcVar2 = ERR_error_string(e,(char *)0x0);
    FUN_000204c8(5,"OpenSSL: EVP_EncryptFinal_ex failed: %s",pcVar2);
  }
  if (local_1c != 0) {
    FUN_000204c8(5,"OpenSSL: Unexpected padding length %d in AES encrypt");
  }
  EVP_CIPHER_CTX_free(param_1);
  return;
}
