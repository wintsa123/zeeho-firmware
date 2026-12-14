// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_find、OPENSSL_sk_value。
// 名称：FUN_001641d0
// 地址：0x1641d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_001641d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *local_24 [3];
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_24[0] = auStack_18;
  local_14 = param_2;
  uVar1 = OPENSSL_sk_find(param_1,local_24);
  OPENSSL_sk_value(param_1,uVar1);
  return;
}
