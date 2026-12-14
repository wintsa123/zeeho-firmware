// 功能：实现 xdr_ypreq_key：处理相关业务逻辑；调用 xdr_string、xdr_bytes，根据条件分支处理，返回处理结果。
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
