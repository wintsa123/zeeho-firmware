// 功能：功能未能确认；可见对 xdr_string、xdr_ypbind_binding 的调用。
// 名称：xdr_ypbind_setdom
// 地址：0x131f4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypbind_setdom(XDR *__xdrs,ypbind_setdom *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_string(__xdrs,&__objp->ypsetdom_domain,0x400);
  if ((bVar1 == 0) || (bVar1 = xdr_ypbind_binding(__xdrs,&__objp->ypsetdom_binding), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_u_int(__xdrs,&__objp->ypsetdom_vers);
  return bVar1;
}
