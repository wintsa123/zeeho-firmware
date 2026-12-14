// 功能：实现 xdr_u_quad_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：xdr_u_quad_t
// 地址：0x41e27404
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_u_quad_t(XDR *__xdrs,uint64_t *__up)

{
  bool_t bVar1;
  xdr_op xVar2;
  int32_t iStack_18;
  int32_t iStack_14;

  xVar2 = __xdrs->x_op;
  if (xVar2 == XDR_DECODE) {
    bVar1 = (*__xdrs->x_ops->x_getint32)(__xdrs,&iStack_18);
    if ((bVar1 != 0) && (bVar1 = (*__xdrs->x_ops->x_getint32)(__xdrs,&iStack_14), bVar1 != 0)) {
      *(int32_t *)__up = iStack_14;
      *(int32_t *)((int)__up + 4) = iStack_18;
      return 1;
    }
  }
  else {
    if (xVar2 == XDR_FREE) {
      return 1;
    }
    if (xVar2 == XDR_ENCODE) {
      iStack_14 = (int32_t)*__up;
      iStack_18 = *(int32_t *)((int)__up + 4);
      bVar1 = (*__xdrs->x_ops->x_putint32)(__xdrs,&iStack_18);
      if (bVar1 == 0) {
        return 0;
      }
      bVar1 = (*__xdrs->x_ops->x_putint32)(__xdrs,&iStack_14);
      return (uint)(bVar1 != 0);
    }
  }
  return 0;
}
