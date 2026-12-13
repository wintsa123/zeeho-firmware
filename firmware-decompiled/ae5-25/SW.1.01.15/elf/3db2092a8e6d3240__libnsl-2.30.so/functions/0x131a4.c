// 功能：功能未能确认；可见对 xdr_opaque 的调用。
// 名称：xdr_ypbind_binding
// 地址：0x131a4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypbind_binding(XDR *__xdrs,ypbind_binding *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_opaque(__xdrs,(caddr_t)__objp,4);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_opaque(__xdrs,(caddr_t)&__objp->ypbind_binding_port,2);
  return bVar1;
}
