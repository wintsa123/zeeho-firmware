// 功能：功能未能确认。
// 名称：xdr_double
// 地址：0x41e20818
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_double(XDR *__xdrs,double *__dp)

{
  bool_t bVar1;
  xdr_op xVar2;

  xVar2 = __xdrs->x_op;
  if (xVar2 == XDR_DECODE) {
    bVar1 = (*__xdrs->x_ops->x_getlong)(__xdrs,(long *)((int)__dp + 4));
    if (bVar1 != 0) {
      bVar1 = (*__xdrs->x_ops->x_getlong)(__xdrs,(long *)__dp);
      return (uint)(bVar1 != 0);
    }
  }
  else {
    if (xVar2 == XDR_FREE) {
      return 1;
    }
    if ((xVar2 == XDR_ENCODE) &&
       (bVar1 = (*__xdrs->x_ops->x_putlong)(__xdrs,(long *)((int)__dp + 4)), bVar1 != 0)) {
      bVar1 = (*__xdrs->x_ops->x_putlong)(__xdrs,(long *)__dp);
      return (uint)(bVar1 != 0);
    }
  }
  return 0;
}
