// 功能：通过过程链接表转发对 DES_is_weak_key 的调用。
// 名称：DES_is_weak_key
// 地址：0xe38c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DES_is_weak_key(const_DES_cblock *key)

{
  int iVar1;

  iVar1 = DES_is_weak_key(key);
  return iVar1;
}
