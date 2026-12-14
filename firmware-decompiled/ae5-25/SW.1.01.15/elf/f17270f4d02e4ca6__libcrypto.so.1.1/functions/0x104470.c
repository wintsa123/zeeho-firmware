// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_key_length、FUN_00062620、FUN_00062400、AES_set_decrypt_key，操作全局量 DAT_001dc920、LAB_000626e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00104470
// 地址：0x104470
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00104470(EVP_CIPHER_CTX *param_1,uchar *param_2,undefined4 *param_3,int param_4)

{
  AES_KEY *key;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;

  key = (AES_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  if (param_3 != (undefined4 *)0x0 || param_2 != (uchar *)0x0) {
    if (param_2 != (uchar *)0x0) {
      key[2].rd_key[6] = 0;
      if (DAT_001dc920 << 0x1d < 0) {
        if (param_4 == 0) {
          iVar1 = EVP_CIPHER_CTX_key_length(param_1);
          FUN_00062620(param_2,iVar1 << 2,key);
          key[2].rd_key[4] = (uint)&LAB_000626e0;
        }
        else {
          iVar1 = EVP_CIPHER_CTX_key_length(param_1);
          FUN_00062400(param_2,iVar1 << 2,key);
          key[2].rd_key[4] = (uint)&LAB_00062680;
        }
        iVar1 = EVP_CIPHER_CTX_key_length(param_1);
        iVar2 = EVP_CIPHER_CTX_key_length(param_1);
        FUN_00062400(param_2 + iVar1 / 2,iVar2 << 2,key[1].rd_key + 1);
        key[2].rd_key[5] = (uint)&LAB_00062680;
        key[2].rd_key[2] = (uint)key;
      }
      else {
        if (DAT_001dc920 << 0x1f < 0) {
          if (param_4 == 0) {
            puVar7 = &LAB_000646f0_1;
          }
          else {
            puVar7 = &LAB_000641a0_1;
          }
          key[2].rd_key[6] = (uint)puVar7;
        }
        if (param_4 == 0) {
          iVar1 = EVP_CIPHER_CTX_key_length(param_1);
          AES_set_decrypt_key(param_2,iVar1 << 2,key);
          key[2].rd_key[4] = (uint)(AES_decrypt + 1);
        }
        else {
          iVar1 = EVP_CIPHER_CTX_key_length(param_1);
          AES_set_encrypt_key(param_2,iVar1 << 2,key);
          key[2].rd_key[4] = (uint)(AES_encrypt + 1);
        }
        iVar1 = EVP_CIPHER_CTX_key_length(param_1);
        iVar2 = EVP_CIPHER_CTX_key_length(param_1);
        AES_set_encrypt_key(param_2 + iVar1 / 2,iVar2 << 2,(AES_KEY *)(key[1].rd_key + 1));
        key[2].rd_key[5] = (uint)(AES_encrypt + 1);
        key[2].rd_key[2] = (uint)key;
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      key[2].rd_key[3] = (uint)(key[1].rd_key + 1);
      puVar3 = (undefined4 *)EVP_CIPHER_CTX_iv_noconst(param_1);
      uVar4 = param_3[1];
      uVar5 = param_3[2];
      uVar6 = param_3[3];
      *puVar3 = *param_3;
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      puVar3[3] = uVar6;
    }
  }
  return 1;
}
