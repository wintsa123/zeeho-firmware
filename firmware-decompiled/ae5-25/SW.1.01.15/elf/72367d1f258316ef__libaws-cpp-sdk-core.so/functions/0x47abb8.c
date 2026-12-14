// 功能：EVP_PKEY_free 包装，释放 RSA 等 EVP 公私钥对象
// 名称：FUN_0047abb8
// 地址：0x47abb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0047abb8(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    EVP_PKEY_free((EVP_PKEY *)*param_1);
  }
  return;
}
