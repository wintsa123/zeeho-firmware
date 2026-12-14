// 功能：实现 xdr_pmap：处理相关业务逻辑；调用 xdr_u_long，根据条件分支处理，返回处理结果。
// 名称：xdr_pmap
// 地址：0x41e1f820
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_pmap(XDR *__xdrs,pmap *__regs)

{
  bool_t bVar1;

  bVar1 = xdr_u_long(__xdrs,&__regs->pm_prog);
  if (((bVar1 == 0) || (bVar1 = xdr_u_long(__xdrs,&__regs->pm_vers), bVar1 == 0)) ||
     (bVar1 = xdr_u_long(__xdrs,&__regs->pm_prot), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_u_long(__xdrs,&__regs->pm_port);
  return bVar1;
}
