// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_new_null，读写参数对象字段，返回处理结果。
// 名称：FUN_001635e0
// 地址：0x1635e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_001635e0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = OPENSSL_sk_new_null();
  *(int *)(iVar2 + 0x18) = iVar1;
  return iVar1 != 0;
}
