// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、SSL_SRP_CTX_init，使用字符串 "ssl/s3_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b884
// 地址：0x2b884
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0002b884(int param_1)

{
  int iVar1;

  iVar1 = CRYPTO_zalloc(0x35c,"ssl/s3_lib.c",0xce0);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x7c) = iVar1;
    iVar1 = SSL_SRP_CTX_init(param_1);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1);
      return iVar1 != 0;
    }
  }
  return false;
}
