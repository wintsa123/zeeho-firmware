// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_find、OPENSSL_sk_value，读写参数对象字段。
// 名称：FUN_00163f2c
// 地址：0x163f2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00163f2c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = param_2;
  uVar1 = OPENSSL_sk_find(*(undefined4 *)(param_1 + 4),auStack_18);
  OPENSSL_sk_value(*(undefined4 *)(param_1 + 4),uVar1);
  return;
}
