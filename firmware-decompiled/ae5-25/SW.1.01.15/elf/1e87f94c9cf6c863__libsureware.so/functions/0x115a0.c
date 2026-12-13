// 功能：通过过程链接表转发对 RSA_set_ex_data 的调用。
// 名称：RSA_set_ex_data
// 地址：0x115a0
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_set_ex_data(RSA *r,int idx,void *arg)

{
  int iVar1;

  iVar1 = RSA_set_ex_data(r,idx,arg);
  return iVar1;
}
