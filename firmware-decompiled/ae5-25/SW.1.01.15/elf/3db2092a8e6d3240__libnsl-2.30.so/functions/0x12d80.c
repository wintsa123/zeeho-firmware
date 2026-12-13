// 功能：通过过程链接表转发对 xdr_int 的调用。
// 名称：xdr_int
// 地址：0x12d80
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_int(XDR *__xdrs,int *__ip)

{
  bool_t bVar1;

  bVar1 = xdr_int(__xdrs,__ip);
  return bVar1;
}
