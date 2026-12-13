// 功能：功能未能确认；可见对 EVP_MD_size 的调用。
// 名称：HMAC_size
// 地址：0x112050
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint HMAC_size(undefined4 *param_1)

{
  uint uVar1;

  uVar1 = EVP_MD_size((EVP_MD *)*param_1);
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
