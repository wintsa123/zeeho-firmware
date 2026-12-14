// 功能：实现 EVP_add_cipher：设置、写入或发送数据；调用 OPENSSL_init、OBJ_nid2sn、OBJ_NAME_add、check_defer、OBJ_nid2ln，根据条件分支处理，返回处理结果。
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
