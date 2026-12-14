// 功能：实现 xdr_yppushresp_xfr：处理相关业务逻辑；调用 xdr_u_int、xdr_enum，根据条件分支处理，返回处理结果。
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
