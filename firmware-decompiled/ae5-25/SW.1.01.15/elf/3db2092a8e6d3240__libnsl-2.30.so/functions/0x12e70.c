// 功能：通过过程链接表转发对 xdr_sizeof 的调用。
// 名称：xdr_sizeof
// 地址：0x12e70
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

u_long xdr_sizeof(xdrproc_t param_1,void *param_2)

{
  u_long uVar1;

  uVar1 = xdr_sizeof(param_1,param_2);
  return uVar1;
}
