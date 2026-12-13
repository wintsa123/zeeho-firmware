// 功能：通过过程链接表转发对 SXNET_add_id_asc 的调用。
// 名称：SXNET_add_id_asc
// 地址：0xe200c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SXNET_add_id_asc(SXNET **psx,char *zone,char *user,int userlen)

{
  int iVar1;

  iVar1 = SXNET_add_id_asc(psx,zone,user,userlen);
  return iVar1;
}
