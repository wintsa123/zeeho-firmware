// 功能：检查 OpenSSL 3DES-CBC 实现是否可用：EVP_des_ede3_cbc 返回非空即真；入参 无显式参数，返回布尔判断结果。
// 名称：FUN_0053fca8
// 地址：0x53fca8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0053fca8(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_des_ede3_cbc();
  return pEVar1 != (EVP_CIPHER *)0x0;
}
