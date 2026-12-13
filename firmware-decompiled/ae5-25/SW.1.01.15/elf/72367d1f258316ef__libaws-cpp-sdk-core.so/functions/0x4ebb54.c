// 功能：调用 OPENSSL_sk_value 并返回其结果。
// 名称：FUN_004ebb54
// 地址：0x4ebb54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ebb54(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = OPENSSL_sk_value(param_1,param_2);
  return uVar1;
}
