// 功能：功能未能确认；可见对 xdr_enum、xdr_bytes 的调用。
// 名称：xdr_ypresp_key_val
// 地址：0x130a0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypresp_key_val(XDR *__xdrs,ypresp_key_val *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_enum(__xdrs,&__objp->status);
  if ((bVar1 == 0) ||
     (bVar1 = xdr_bytes(__xdrs,&(__objp->valdat).valdat_val,&(__objp->valdat).valdat_len,0x1000000),
     bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_bytes(__xdrs,&(__objp->keydat).keydat_val,&(__objp->keydat).keydat_len,0x1000000);
  return bVar1;
}
