// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_new_id、EVP_MD_size、FUN_00023db4、FUN_00023f2c、FUN_00023e74，使用字符串 "ssl/tls13_enc.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000522fc
// 地址：0x522fc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000522fc(undefined4 param_1,EVP_MD *param_2,void *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,uchar *param_8,size_t param_9)

{
  EVP_PKEY_CTX *ctx;
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_18c [2];
  undefined2 local_184;
  undefined1 local_182;
  undefined1 auStack_180 [24];
  undefined1 auStack_168 [324];

  local_184 = 0x2033;
  local_18c[1] = 0x31736c74;
  local_182 = 0;
  ctx = EVP_PKEY_CTX_new_id(0x40c,(ENGINE *)0x0);
  if (ctx != (EVP_PKEY_CTX *)0x0) {
    iVar1 = EVP_MD_size(param_2);
    iVar2 = FUN_00023db4(auStack_180,auStack_168,0x140,0);
    if ((((iVar2 != 0) && (iVar2 = FUN_00023f2c(auStack_180,param_9,2), iVar2 != 0)) &&
        (iVar2 = FUN_00023e74(auStack_180,1), iVar2 != 0)) &&
       (((iVar2 = FUN_00023fb4(auStack_180,local_18c + 1,6), iVar2 != 0 &&
         (iVar2 = FUN_00023fb4(auStack_180,param_4,param_5), iVar2 != 0)) &&
        (iVar2 = FUN_00023b94(auStack_180), iVar2 != 0)))) {
      if (param_6 == 0) {
        param_7 = 0;
      }
      iVar2 = FUN_00023fdc(auStack_180,param_6,param_7,1);
      if (((iVar2 != 0) && (iVar2 = FUN_00023ce8(auStack_180,local_18c), iVar2 != 0)) &&
         (iVar2 = FUN_00023c18(auStack_180), iVar2 != 0)) {
        iVar2 = EVP_PKEY_derive_init(ctx);
        if (((((iVar2 < 1) ||
              (iVar2 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1007,2,(void *)0x0), iVar2 < 1)) ||
             (iVar2 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1003,0,param_2), iVar2 < 1)) ||
            ((iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1005,iVar1,param_3), iVar1 < 1 ||
             (iVar1 = EVP_PKEY_CTX_ctrl(ctx,-1,0x400,0x1006,local_18c[0],auStack_168), iVar1 < 1))))
           || (iVar1 = EVP_PKEY_derive(ctx,param_8,&param_9), iVar1 < 1)) {
          EVP_PKEY_CTX_free(ctx);
          FUN_00042048(param_1,0x50,0x231,0x44,"ssl/tls13_enc.c",0x4e);
          uVar3 = 1;
        }
        else {
          EVP_PKEY_CTX_free(ctx);
          uVar3 = 0;
        }
        return uVar3 ^ 1;
      }
    }
    EVP_PKEY_CTX_free(ctx);
    FUN_00024108(auStack_180);
    FUN_00042048(param_1,0x50,0x231,0x44,"ssl/tls13_enc.c",0x3e);
  }
  return 0;
}
