// 功能：功能未能确认。
// 名称：xdr_int32_t
// 地址：0x41e27408
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_int32_t(XDR *__xdrs,int32_t *__ip)

{
  bool_t bVar1;
  xdr_op xVar2;

  xVar2 = __xdrs->x_op;
  if (xVar2 == XDR_DECODE) {
                    /* WARNING: Could not recover jumptable at 0x41e27420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar1 = (*__xdrs->x_ops->x_getint32)(__xdrs,__ip);
    return bVar1;
  }
  if (xVar2 == XDR_FREE) {
    return 1;
  }
  if (xVar2 == XDR_ENCODE) {
                    /* WARNING: Could not recover jumptable at 0x41e27426. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar1 = (*__xdrs->x_ops->x_putint32)(__xdrs,__ip);
    return bVar1;
  }
  return 0;
}
