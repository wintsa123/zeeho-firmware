// 功能：通过过程链接表转发对 xdrmem_create 的调用。
// 名称：xdrmem_create
// 地址：0x12b80
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void xdrmem_create(XDR *__xdrs,caddr_t __addr,u_int __size,xdr_op __xop)

{
  xdrmem_create(__xdrs,__addr,__size,__xop);
  return;
}
