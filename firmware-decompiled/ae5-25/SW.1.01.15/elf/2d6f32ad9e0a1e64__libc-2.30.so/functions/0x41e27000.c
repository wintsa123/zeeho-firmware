// 功能：实现 xdr_u_longlong_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：xdr_u_longlong_t
// 地址：0x41e27000
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_u_longlong_t(XDR *__xdrs,u_quad_t *__ullp)

{
  uint uVar1;
  bool_t bVar2;
  xdr_op xVar3;
  long lStack_18;
  long lStack_14;

  xVar3 = __xdrs->x_op;
  if (xVar3 == XDR_ENCODE) {
    lStack_14 = (long)*__ullp;
    lStack_18 = *(long *)((int)__ullp + 4);
    bVar2 = (*__xdrs->x_ops->x_putlong)(__xdrs,&lStack_18);
    uVar1 = 0;
    if (bVar2 != 0) {
      bVar2 = (*__xdrs->x_ops->x_putlong)(__xdrs,&lStack_14);
      return (uint)(bVar2 != 0);
    }
  }
  else if (xVar3 == XDR_DECODE) {
    bVar2 = (*__xdrs->x_ops->x_getlong)(__xdrs,&lStack_18);
    if ((bVar2 == 0) || (bVar2 = (*__xdrs->x_ops->x_getlong)(__xdrs,&lStack_14), bVar2 == 0)) {
      return 0;
    }
    *(long *)__ullp = lStack_14;
    *(long *)((int)__ullp + 4) = lStack_18;
    uVar1 = 1;
  }
  else {
    uVar1 = (uint)(xVar3 == XDR_FREE);
  }
  return uVar1;
}
