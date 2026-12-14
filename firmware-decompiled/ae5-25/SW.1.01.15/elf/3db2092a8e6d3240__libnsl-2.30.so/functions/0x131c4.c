// 功能：实现 xdr_ypbind_resp：处理相关业务逻辑；调用 xdr_enum、xdr_ypbind_binding、xdr_u_int，根据条件分支处理，返回处理结果。
// 名称：xdr_ypbind_resp
// 地址：0x131c4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypbind_resp(XDR *__xdrs,ypbind_resp *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_enum(__xdrs,(enum_t *)__objp);
  if (bVar1 != 0) {
    if (__objp->ypbind_status == YPBIND_SUCC_VAL) {
      bVar1 = xdr_ypbind_binding(__xdrs,&(__objp->ypbind_respbody).ypbind_bindinfo);
      return bVar1;
    }
    if (__objp->ypbind_status == YPBIND_FAIL_VAL) {
      bVar1 = xdr_u_int(__xdrs,&(__objp->ypbind_respbody).ypbind_error);
      return bVar1;
    }
  }
  return 0;
}
