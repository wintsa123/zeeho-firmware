// 功能：功能未能确认；可见对 EVP_des_ede3_cbc 的调用。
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
