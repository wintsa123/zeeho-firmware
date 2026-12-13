// 功能：调用 OPENSSL_sk_num 并返回其结果。
// 名称：FUN_004eba78
// 地址：0x4eba78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004eba78(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = OPENSSL_sk_num(param_1);
  return uVar1;
}
