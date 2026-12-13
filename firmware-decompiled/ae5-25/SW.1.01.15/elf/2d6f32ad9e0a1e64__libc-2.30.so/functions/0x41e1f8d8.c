// 功能：功能未能确认；可见对 xdr_reference、xdr_u_long 的调用。
// 名称：xdr_rmtcallres
// 地址：0x41e1f8d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_rmtcallres(XDR *__xdrs,rmtcallres *__crp)

{
  bool_t bVar1;
  u_long *local_14;

  local_14 = __crp->port_ptr;
  bVar1 = xdr_reference(__xdrs,(caddr_t *)&local_14,4,xdr_u_long + 1);
  if ((bVar1 == 0) || (bVar1 = xdr_u_long(__xdrs,&__crp->resultslen), bVar1 == 0)) {
    return 0;
  }
  __crp->port_ptr = local_14;
  bVar1 = (*__crp->xdr_results)(__xdrs,__crp->results_ptr);
  return bVar1;
}
