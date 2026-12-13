// 功能：功能未能确认；可见对 OBJ_nid2sn、OBJ_NAME_add 的调用。
// 名称：EVP_add_cipher
// 地址：0x10d6c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_add_cipher(EVP_CIPHER *cipher)

{
  char *pcVar1;
  int iVar2;

  if (cipher == (EVP_CIPHER *)0x0) {
    return 0;
  }
  pcVar1 = OBJ_nid2sn(cipher->nid);
  iVar2 = OBJ_NAME_add(pcVar1,2,(char *)cipher);
  if (iVar2 == 0) {
    return 0;
  }
  pcVar1 = OBJ_nid2ln(cipher->nid);
  iVar2 = OBJ_NAME_add(pcVar1,2,(char *)cipher);
  return iVar2;
}
