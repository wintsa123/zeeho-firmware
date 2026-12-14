// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_print、BIO_puts，使用字符串 " "，根据条件分支处理，返回处理结果。
// 名称：FUN_001d7ef4
// 地址：0x1d7ef4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001d7ef4(BIO *param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = BN_print(param_1,(BIGNUM *)*param_2);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = BIO_puts(param_1,"\n");
  return 0 < iVar1;
}
