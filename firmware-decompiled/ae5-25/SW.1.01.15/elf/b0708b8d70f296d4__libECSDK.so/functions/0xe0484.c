// 功能：通过过程链接表转发对 EVP_PBE_find 的调用。
// 名称：EVP_PBE_find
// 地址：0xe0484
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PBE_find(int type,int pbe_nid,int *pcnid,int *pmnid,undefined1 **pkeygen)

{
  int iVar1;

  iVar1 = EVP_PBE_find(type,pbe_nid,pcnid,pmnid,pkeygen);
  return iVar1;
}
