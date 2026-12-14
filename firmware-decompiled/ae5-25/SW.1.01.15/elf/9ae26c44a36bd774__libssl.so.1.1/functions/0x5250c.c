// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_size、FUN_00042048、FUN_000522fc、EVP_CIPHER_key_length、EVP_CIPHER_flags，使用字符串 "ssl/tls13_enc.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005250c
// 地址：0x5250c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0005250c(int param_1,int param_2,EVP_MD *param_3,EVP_CIPHER *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,EVP_CIPHER_CTX *param_11)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  int arg;
  uchar auStack_68 [68];

  iVar1 = EVP_MD_size(param_3);
  if (iVar1 < 0) {
    FUN_00042048(param_1,0x50,0x202,6,"ssl/tls13_enc.c",0x14d);
  }
  else {
    iVar1 = FUN_000522fc(param_1,param_3,param_5,param_7,param_8,param_6,iVar1,param_9,iVar1);
    if (iVar1 != 0) {
      iVar1 = EVP_CIPHER_key_length(param_4);
      uVar2 = EVP_CIPHER_flags(param_4);
      if ((uVar2 & 0xf0007) == 7) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210);
        if (iVar3 == 0) {
          uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 0x474) + 0xfc) + 0x18);
        }
        else {
          uVar4 = *(uint *)(iVar3 + 0x18);
        }
        if ((uVar4 & 0x30000) == 0) {
          iVar3 = 0xc;
          arg = 0x10;
        }
        else {
          iVar3 = 0xc;
          arg = 8;
        }
      }
      else {
        arg = 0;
        iVar3 = EVP_CIPHER_iv_length(param_4);
      }
      iVar1 = FUN_000524c0(param_1,param_3,param_9,auStack_68,iVar1);
      if ((iVar1 != 0) && (iVar1 = FUN_000524e4(param_1,param_3,param_9,param_10,iVar3), iVar1 != 0)
         ) {
        iVar1 = EVP_CipherInit_ex(param_11,param_4,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,param_2);
        if (((0 < iVar1) && (iVar1 = EVP_CIPHER_CTX_ctrl(param_11,9,iVar3,(void *)0x0), iVar1 != 0))
           && (((arg == 0 ||
                (iVar1 = EVP_CIPHER_CTX_ctrl(param_11,0x11,arg,(void *)0x0), iVar1 != 0)) &&
               (iVar1 = EVP_CipherInit_ex(param_11,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_68,
                                          (uchar *)0x0,-1), 0 < iVar1)))) {
          return 1;
        }
        FUN_00042048(param_1,0x50,0x202,6,"ssl/tls13_enc.c",0x179);
      }
    }
  }
  OPENSSL_cleanse(auStack_68,0x40);
  return 0;
}
