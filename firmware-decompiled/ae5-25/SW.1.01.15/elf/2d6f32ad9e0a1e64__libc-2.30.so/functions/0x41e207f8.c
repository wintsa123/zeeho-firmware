// 功能：功能未能确认。
// 名称：xdr_float
// 地址：0x41e207f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_float(XDR *__xdrs,float *__fp)

{
  bool_t bVar1;
  xdr_op xVar2;

  xVar2 = __xdrs->x_op;
  if (xVar2 == XDR_DECODE) {
                    /* WARNING: Could not recover jumptable at 0x41e20810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar1 = (*__xdrs->x_ops->x_getlong)(__xdrs,(long *)__fp);
    return bVar1;
  }
  if (xVar2 == XDR_FREE) {
    return 1;
  }
  if (xVar2 == XDR_ENCODE) {
                    /* WARNING: Could not recover jumptable at 0x41e20816. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar1 = (*__xdrs->x_ops->x_putlong)(__xdrs,(long *)__fp);
    return bVar1;
  }
  return 0;
}
