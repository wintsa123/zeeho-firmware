// 功能：实现 xdr_ypmap_parms：处理相关业务逻辑；调用 xdr_string、xdr_u_int，根据条件分支处理，返回处理结果。
// 名称：xdr_ypmap_parms
// 地址：0x12f9c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypmap_parms(XDR *__xdrs,ypmap_parms *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_string(__xdrs,&__objp->domain,0x400);
  if (((bVar1 == 0) || (bVar1 = xdr_string(__xdrs,&__objp->map,0x400), bVar1 == 0)) ||
     (bVar1 = xdr_u_int(__xdrs,&__objp->ordernum), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_string(__xdrs,&__objp->owner,0x400);
  return bVar1;
}
