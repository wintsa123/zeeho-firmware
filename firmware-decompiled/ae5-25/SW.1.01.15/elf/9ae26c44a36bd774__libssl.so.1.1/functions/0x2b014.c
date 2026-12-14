// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_clear_free，使用字符串 "ssl/s3_enc.c"，读写参数对象字段。
// 名称：FUN_0002b014
// 地址：0x2b014
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002b014(int param_1)

{
  int iVar1;

  CRYPTO_clear_free(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x22c),
                    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x228),"ssl/s3_enc.c",0x141);
  iVar1 = *(int *)(param_1 + 0x7c);
  *(undefined4 *)(iVar1 + 0x228) = 0;
  *(undefined4 *)(iVar1 + 0x22c) = 0;
  return;
}
