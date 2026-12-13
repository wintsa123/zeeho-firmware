// 功能：通过过程链接表转发对 i2o_ECPublicKey 的调用。
// 名称：i2o_ECPublicKey
// 地址：0xe6854
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2o_ECPublicKey(EC_KEY *key,uchar **out)

{
  int iVar1;

  iVar1 = i2o_ECPublicKey(key,out);
  return iVar1;
}
