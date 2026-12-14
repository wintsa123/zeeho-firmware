// 功能：实现 xdr_ypreq_xfr：处理相关业务逻辑；调用 xdr_ypmap_parms、xdr_u_int，根据条件分支处理，返回处理结果。
// 名称：xdr_ypreq_xfr
// 地址：0x13040
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypreq_xfr(XDR *__xdrs,ypreq_xfr *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_ypmap_parms(__xdrs,&__objp->map_parms);
  if (((bVar1 == 0) || (bVar1 = xdr_u_int(__xdrs,&__objp->transid), bVar1 == 0)) ||
     (bVar1 = xdr_u_int(__xdrs,&__objp->proto), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_u_int(__xdrs,&__objp->port);
  return bVar1;
}
