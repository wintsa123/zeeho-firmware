// 功能：通过过程链接表转发对 DH_check_pub_key 的调用。
// 名称：DH_check_pub_key
// 地址：0xdf634
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DH_check_pub_key(DH *dh,BIGNUM *pub_key,int *codes)

{
  int iVar1;

  iVar1 = DH_check_pub_key(dh,pub_key,codes);
  return iVar1;
}
