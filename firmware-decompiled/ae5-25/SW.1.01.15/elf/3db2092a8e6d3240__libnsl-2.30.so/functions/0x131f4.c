// 功能：实现 xdr_ypbind_setdom：处理相关业务逻辑；调用 xdr_string、xdr_ypbind_binding、xdr_u_int，根据条件分支处理，返回处理结果。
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
