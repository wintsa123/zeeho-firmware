// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、BIO_write、EVP_DigestUpdate，使用字符串 "ssl/s3_enc.c"，并访问全局量 LAB_0002b3d6，根据条件分支处理。
// 名称：FUN_0002b380
// 地址：0x2b380
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b380(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  EVP_MD_CTX *ctx;

  ctx = *(EVP_MD_CTX **)(*(int *)(param_1 + 0x7c) + 0xd8);
  if (ctx == (EVP_MD_CTX *)0x0) {
    if ((int)param_3 < 0) {
      FUN_00042048(param_1,0x50,0x24b,0xed,"ssl/s3_enc.c",0x169);
      return 0;
    }
    sVar2 = BIO_write(*(BIO **)(*(int *)(param_1 + 0x7c) + 0xd4),param_2,param_3);
    if ((int)sVar2 < 1 || param_3 != sVar2) {
      uVar3 = 0x16f;
      goto LAB_0002b3d6;
    }
  }
  else {
    iVar1 = EVP_DigestUpdate(ctx,param_2,param_3);
    if (iVar1 == 0) {
      uVar3 = 0x176;
LAB_0002b3d6:
      FUN_00042048(param_1,0x50,0x24b,0x44,"ssl/s3_enc.c",uVar3);
      return 0;
    }
  }
  return 1;
}
