// 功能：功能未能确认；可见对 xdr_u_int、xdr_enum 的调用。
// 名称：xdr_yppushresp_xfr
// 地址：0x13184
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_yppushresp_xfr(XDR *__xdrs,yppushresp_xfr *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_u_int(__xdrs,&__objp->transid);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_enum(__xdrs,&__objp->status);
  return bVar1;
}
