// 功能：调用 DSO_METHOD_dlfcn 并返回其结果。
// 名称：DSO_METHOD_openssl
// 地址：0x20c6ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_METHOD * DSO_METHOD_openssl(void)

{
  DSO_METHOD *pDVar1;

  pDVar1 = DSO_METHOD_dlfcn();
  return pDVar1;
}
