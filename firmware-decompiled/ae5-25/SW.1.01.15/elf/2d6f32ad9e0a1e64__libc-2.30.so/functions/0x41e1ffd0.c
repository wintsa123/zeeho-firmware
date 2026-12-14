// 功能：实现 xdr_callhdr：处理相关业务逻辑；调用 xdr_u_long、xdr_enum，根据条件分支处理，返回处理结果。
// 名称：xdr_callhdr
// 地址：0x41e1ffd0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_callhdr(XDR *__xdrs,rpc_msg *__cmsg)

{
  bool_t bVar1;
  xdr_op xVar2;

  xVar2 = __xdrs->x_op;
  __cmsg->rm_direction = CALL;
  (__cmsg->ru).RM_cmb.cb_rpcvers = 2;
  if ((((xVar2 == XDR_ENCODE) && (bVar1 = xdr_u_long(__xdrs,&__cmsg->rm_xid), bVar1 != 0)) &&
      (bVar1 = xdr_enum(__xdrs,(long *)&__cmsg->rm_direction), bVar1 != 0)) &&
     ((bVar1 = xdr_u_long(__xdrs,(u_long *)&__cmsg->ru), bVar1 != 0 &&
      (bVar1 = xdr_u_long(__xdrs,&(__cmsg->ru).RM_cmb.cb_prog), bVar1 != 0)))) {
    bVar1 = xdr_u_long(__xdrs,&(__cmsg->ru).RM_cmb.cb_vers);
    return bVar1;
  }
  return 0;
}
