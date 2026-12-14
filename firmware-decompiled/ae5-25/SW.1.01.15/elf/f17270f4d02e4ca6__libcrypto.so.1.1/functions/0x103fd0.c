// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags、EVP_CIPHER_CTX_key_length、FUN_00062620，使用字符串 "crypto/evp/e_aes.c"，并访问全局量 DAT_001dc920，根据条件分支处理。
// 名称：FUN_00103fd0
// 地址：0x103fd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00103fd0(EVP_CIPHER_CTX *param_1,uchar *param_2,undefined4 param_3,int param_4)

{
  AES_KEY *key;
  EVP_CIPHER *cipher;
  ulong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;

  key = (AES_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  cipher = EVP_CIPHER_CTX_cipher(param_1);
  uVar1 = EVP_CIPHER_flags(cipher);
  uVar3 = uVar1 & 0xf0007;
  bVar6 = uVar3 - 1 == 1;
  if (uVar3 - 1 < 2) {
    bVar6 = param_4 == 0;
  }
  if (bVar6) {
    if ((int)(DAT_001dc920 << 0x1d) < 0) {
      iVar2 = EVP_CIPHER_CTX_key_length(param_1);
      iVar2 = FUN_00062620(param_2,iVar2 << 3,key);
      key[1].rd_key[1] = (uint)&LAB_000626e0;
      if (uVar3 == 2) goto LAB_001040da;
      key[1].rd_key[2] = 0;
    }
    else {
      if (uVar3 == 2) {
        uVar4 = DAT_001dc920 & 1;
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        iVar2 = EVP_CIPHER_CTX_key_length(param_1);
        iVar2 = AES_set_decrypt_key(param_2,iVar2 << 3,key);
        key[1].rd_key[1] = (uint)(AES_decrypt + 1);
        goto joined_r0x001040b2;
      }
      iVar2 = EVP_CIPHER_CTX_key_length(param_1);
      iVar2 = AES_set_decrypt_key(param_2,iVar2 << 3,key);
      key[1].rd_key[1] = (uint)(AES_decrypt + 1);
      key[1].rd_key[2] = (uint)&LAB_00063cc0_1;
    }
  }
  else if ((int)(DAT_001dc920 << 0x1d) < 0) {
    iVar2 = EVP_CIPHER_CTX_key_length(param_1);
    iVar2 = FUN_00062400(param_2,iVar2 << 3,key);
    key[1].rd_key[1] = (uint)&LAB_00062680;
    if (uVar3 == 2) {
LAB_001040da:
      bVar6 = -1 < iVar2;
      if (bVar6) {
        iVar2 = 1;
      }
      key[1].rd_key[2] = (uint)&LAB_00062740;
      if (bVar6) {
        return iVar2;
      }
      goto LAB_001040ec;
    }
    pcVar5 = (code *)0x0;
    if (uVar3 != 5) goto LAB_00104042;
    key[1].rd_key[2] = (uint)&LAB_00062b60;
  }
  else {
    if (uVar3 == 5) {
      uVar4 = DAT_001dc920 & 1;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar2 = EVP_CIPHER_CTX_key_length(param_1);
      iVar2 = AES_set_encrypt_key(param_2,iVar2 << 3,key);
      key[1].rd_key[1] = (uint)(AES_encrypt + 1);
joined_r0x001040b2:
      pcVar5 = (code *)0x0;
      if (uVar3 == 2) {
        pcVar5 = AES_cbc_encrypt + 1;
      }
LAB_00104042:
      key[1].rd_key[2] = (uint)pcVar5;
    }
    else {
      iVar2 = EVP_CIPHER_CTX_key_length(param_1);
      iVar2 = AES_set_encrypt_key(param_2,iVar2 << 3,key);
      key[1].rd_key[1] = (uint)(AES_encrypt + 1);
      key[1].rd_key[2] = (uint)&LAB_00063fa0_1;
    }
  }
  if (-1 < iVar2) {
    return 1;
  }
LAB_001040ec:
  ERR_put_error(6,0x85,0x8f,"crypto/evp/e_aes.c",0xa66);
  return 0;
}
