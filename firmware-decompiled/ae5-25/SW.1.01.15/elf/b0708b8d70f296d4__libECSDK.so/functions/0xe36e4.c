// 功能：通过过程链接表转发对 ECDSA_size 的调用。
// 名称：ECDSA_size
// 地址：0xe36e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_size(EC_KEY *eckey)

{
  int iVar1;

  iVar1 = ECDSA_size(eckey);
  return iVar1;
}
