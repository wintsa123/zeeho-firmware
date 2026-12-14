// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_encrypting、DES_cfb_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00108b60
// 地址：0x108b60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00108b60(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  DES_key_schedule *schedule;
  DES_cblock *ivec;
  int enc;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int local_40;
  uint local_38;
  uint local_34;
  uchar local_30 [4];
  byte local_2c [8];

  if (param_4 < 0x8000000) {
    if (param_4 == 0) {
      return 1;
    }
    local_38 = param_4;
  }
  else {
    local_38 = 0x8000000;
  }
  local_40 = param_3;
  local_34 = param_4;
  do {
    if (local_38 << 3 != 0) {
      uVar2 = 0;
      do {
        uVar3 = uVar2 >> 3;
        local_30[0] = (uchar)(((int)(uint)*(byte *)(local_40 + uVar3) >> (~uVar2 & 7)) << 7);
        schedule = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data(param_1);
        ivec = (DES_cblock *)EVP_CIPHER_CTX_iv_noconst(param_1);
        enc = EVP_CIPHER_CTX_encrypting(param_1);
        DES_cfb_encrypt(local_30,local_2c,1,1,schedule,ivec,enc);
        uVar1 = uVar2 & 7;
        uVar2 = uVar2 + 1;
        *(byte *)(param_2 + uVar3) =
             *(byte *)(param_2 + uVar3) & ~(byte)(0x80 >> uVar1) |
             (byte)((int)(local_2c[0] & 0x80) >> uVar1);
      } while (uVar2 != local_38 << 3);
    }
    local_34 = local_34 - local_38;
    param_2 = param_2 + local_38;
    uVar2 = local_38;
    if (local_34 <= local_38) {
      uVar2 = local_34;
    }
    local_40 = local_40 + local_38;
    local_38 = uVar2;
  } while (local_34 != 0 && uVar2 <= local_34);
  return 1;
}
