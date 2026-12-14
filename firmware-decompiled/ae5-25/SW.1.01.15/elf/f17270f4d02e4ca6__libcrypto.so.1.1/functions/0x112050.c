// 功能：实现 HMAC_size：检查条件或比较数据并返回判断结果；调用 EVP_MD_size，返回处理结果。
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
