// 功能：通过过程链接表转发对 DES_set_key 的调用。
// 名称：DES_set_key
// 地址：0xe78c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DES_set_key(const_DES_cblock *key,DES_key_schedule *schedule)

{
  int iVar1;

  iVar1 = DES_set_key(key,schedule);
  return iVar1;
}
