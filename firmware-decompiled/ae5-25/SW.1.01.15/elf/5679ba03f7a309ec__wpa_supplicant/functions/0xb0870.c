// 功能：功能未能确认；可见对 EVP_EncryptUpdate、ERR_get_error 的调用。
// 名称：FUN_000b0870
// 地址：0xb0870
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b0870(EVP_CIPHER_CTX *param_1,uchar *param_2,uchar *param_3)

{
  int iVar1;
  ulong e;
  char *pcVar2;
  undefined4 uVar3;
  int local_c;

  local_c = 0x10;
  iVar1 = EVP_EncryptUpdate(param_1,param_3,&local_c,param_2,0x10);
  if (iVar1 == 1) {
    uVar3 = 0;
  }
  else {
    e = ERR_get_error();
    pcVar2 = ERR_error_string(e,(char *)0x0);
    FUN_000204c8(5,"OpenSSL: EVP_EncryptUpdate failed: %s",pcVar2);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
