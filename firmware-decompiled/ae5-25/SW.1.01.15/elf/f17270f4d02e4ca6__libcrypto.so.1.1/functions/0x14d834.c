// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_ENCODE_CTX_new、EVP_EncodeInit、FUN_0010abf0、EVP_EncodeUpdate、EVP_ENCODE_CTX_free，操作全局量 LAB_0014d8f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0014d834
// 地址：0x14d834
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0014d834(uchar *param_1,uchar *param_2,int param_3)

{
  EVP_ENCODE_CTX *ctx;
  int extraout_r0;
  int extraout_r0_00;
  size_t __n;
  undefined4 uVar1;
  int inl;
  uchar local_2c [4];
  int local_28;
  int local_24;

  ctx = (EVP_ENCODE_CTX *)EVP_ENCODE_CTX_new();
  local_28 = 0;
  local_24 = 0;
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  uVar1 = 0;
  if (ctx != (EVP_ENCODE_CTX *)0x0) {
    EVP_EncodeInit(ctx);
    FUN_0010abf0(ctx,3);
    inl = 3 - param_3 % 3;
    if (param_3 % 3 != 0) {
      EVP_EncodeUpdate(ctx,param_1,&local_28,local_2c,inl);
      if (extraout_r0 == 0) goto LAB_0014d8f0;
    }
    EVP_EncodeUpdate(ctx,param_1 + local_28,&local_24,param_2,param_3);
    if (extraout_r0_00 == 0) {
LAB_0014d8f0:
      EVP_ENCODE_CTX_free(ctx);
      return 0;
    }
    local_28 = local_28 + local_24;
    EVP_EncodeFinal(ctx,param_1 + local_28,&local_24);
    local_28 = local_28 + local_24;
    if (inl != 3) {
      __n = local_28 - inl;
      memmove(param_1,param_1 + inl,__n);
      param_1[__n] = '\0';
    }
    uVar1 = 1;
    EVP_ENCODE_CTX_free(ctx);
  }
  return uVar1;
}
