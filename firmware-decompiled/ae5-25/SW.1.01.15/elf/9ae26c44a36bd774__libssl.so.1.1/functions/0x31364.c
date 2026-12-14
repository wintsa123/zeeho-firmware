// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_pop_free，操作全局量 DAT_000753c0、DAT_0002f391。
// 名称：FUN_00031364
// 地址：0x31364
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00031364(void)

{
  undefined4 uVar1;

  uVar1 = DAT_000753c0;
  DAT_000753c0 = 0;
  OPENSSL_sk_pop_free(uVar1,&DAT_0002f391);
  return;
}
