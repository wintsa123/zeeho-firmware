// 功能：功能未能确认；可见对 xdr_string 的调用。
// 名称：xdr_ypreq_nokey
// 地址：0x1301c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypreq_nokey(XDR *__xdrs,ypreq_nokey *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_string(__xdrs,&__objp->domain,0x400);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_string(__xdrs,&__objp->map,0x400);
  return bVar1;
}
