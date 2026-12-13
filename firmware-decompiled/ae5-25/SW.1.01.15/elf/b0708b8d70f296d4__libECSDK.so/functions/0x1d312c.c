// 功能：功能未能确认；可见对 OPENSSL_init、OBJ_nid2sn 的调用。
// 名称：EVP_add_cipher
// 地址：0x1d312c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_add_cipher(EVP_CIPHER *cipher)

{
  char *pcVar1;
  int iVar2;

  if (cipher == (EVP_CIPHER *)0x0) {
    return 0;
  }
  OPENSSL_init();
  pcVar1 = OBJ_nid2sn(cipher->nid);
  iVar2 = OBJ_NAME_add(pcVar1,2,(char *)cipher);
  if (iVar2 == 0) {
    return 0;
  }
  check_defer(cipher->nid);
  pcVar1 = OBJ_nid2ln(cipher->nid);
  iVar2 = OBJ_NAME_add(pcVar1,2,(char *)cipher);
  return iVar2;
}
