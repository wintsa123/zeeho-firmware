// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_CIPHER_get_digest_nid、OBJ_nid2sn、EVP_get_digestbyname、EVP_MD_size、SSL_CIPHER_get_cipher_nid，操作全局量 LAB_00031644，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031628
// 地址：0x31628
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00031628(int param_1,int *param_2,undefined4 *param_3,int *param_4,int *param_5)

{
  char *pcVar1;
  EVP_MD *md;
  EVP_CIPHER *cipher;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  if ((*(uint *)(param_1 + 0x18) & 0x30f000) == 0) {
    if ((*(uint *)(param_1 + 0x18) & 0xb0000) == 0) {
      if ((*(uint *)(param_1 + 0x1c) & 0x40) == 0) {
        iVar4 = SSL_CIPHER_get_digest_nid();
        pcVar1 = OBJ_nid2sn(iVar4);
        md = EVP_get_digestbyname(pcVar1);
        if (md != (EVP_MD *)0x0) {
          iVar4 = EVP_MD_size(md);
          if (*(int *)(param_1 + 0x18) == 0x20) {
            iVar3 = 0;
            iVar5 = 0;
            uVar6 = 0;
          }
          else {
            iVar5 = SSL_CIPHER_get_cipher_nid(param_1);
            pcVar1 = OBJ_nid2sn(iVar5);
            cipher = EVP_get_cipherbyname(pcVar1);
            if (cipher == (EVP_CIPHER *)0x0) {
              return 0;
            }
            uVar2 = EVP_CIPHER_flags(cipher);
            if ((uVar2 & 0xf0007) != 2) {
              return 0;
            }
            iVar3 = EVP_CIPHER_iv_length(cipher);
            uVar6 = 1;
            iVar5 = EVP_CIPHER_block_size(cipher);
          }
          goto LAB_00031644;
        }
      }
      return 0;
    }
    iVar3 = 0x10;
    iVar4 = 0;
    iVar5 = 0;
    uVar6 = 0;
  }
  else {
    iVar5 = 0;
    iVar3 = 0x18;
    uVar6 = 0;
    iVar4 = 0;
  }
LAB_00031644:
  *param_2 = iVar4;
  *param_3 = uVar6;
  *param_4 = iVar5;
  *param_5 = iVar3;
  return 1;
}
