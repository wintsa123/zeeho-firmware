// 功能：功能未能确认；可见对 xdr_string、xdr_bytes 的调用。
// 名称：xdr_ypreq_key
// 地址：0x12fe0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypreq_key(XDR *__xdrs,ypreq_key *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_string(__xdrs,&__objp->domain,0x400);
  if ((bVar1 == 0) || (bVar1 = xdr_string(__xdrs,&__objp->map,0x400), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_bytes(__xdrs,&(__objp->keydat).keydat_val,&(__objp->keydat).keydat_len,0x1000000);
  return bVar1;
}
