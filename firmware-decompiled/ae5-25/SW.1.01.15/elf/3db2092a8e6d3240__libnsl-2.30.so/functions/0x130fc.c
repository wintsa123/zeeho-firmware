// 功能：功能未能确认；可见对 xdr_enum、xdr_u_int 的调用。
// 名称：xdr_ypresp_order
// 地址：0x130fc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypresp_order(XDR *__xdrs,ypresp_order *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_enum(__xdrs,&__objp->status);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_u_int(__xdrs,&__objp->ordernum);
  return bVar1;
}
