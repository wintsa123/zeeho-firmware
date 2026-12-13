// 功能：通过过程链接表转发对 EC_KEY_get_flags 的调用。
// 名称：EC_KEY_get_flags
// 地址：0xe2ba8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_get_flags(EC_KEY *key)

{
  int iVar1;

  iVar1 = EC_KEY_get_flags(key);
  return iVar1;
}
