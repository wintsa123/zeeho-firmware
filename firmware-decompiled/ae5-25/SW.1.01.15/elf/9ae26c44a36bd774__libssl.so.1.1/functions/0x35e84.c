// 功能：功能未能确认；可见对 EVP_MD_CTX_free 的调用。
// 名称：FUN_00035e84
// 地址：0x35e84
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00035e84(undefined4 *param_1)

{
  EVP_MD_CTX_free(*param_1);
  *param_1 = 0;
  return;
}
