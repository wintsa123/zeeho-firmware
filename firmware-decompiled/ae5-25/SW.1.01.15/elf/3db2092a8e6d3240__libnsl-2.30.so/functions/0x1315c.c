// 功能：功能未能确认；可见对 xdr_enum、xdr_pointer 的调用。
// 名称：xdr_ypresp_maplist
// 地址：0x1315c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypresp_maplist(XDR *__xdrs,ypresp_maplist *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_enum(__xdrs,&__objp->status);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_pointer(__xdrs,(char **)&__objp->list,8,xdr_ypmaplist + 1);
  return bVar1;
}
