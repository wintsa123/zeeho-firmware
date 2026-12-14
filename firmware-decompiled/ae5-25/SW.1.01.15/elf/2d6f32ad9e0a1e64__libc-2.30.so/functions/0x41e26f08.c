// 功能：实现 xdr_u_int：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：xdr_u_int
// 地址：0x41e26f08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_u_int(XDR *__xdrs,u_long *__ulp)

{
  bool_t bVar1;
  bool_t bVar2;
  xdr_op xVar3;
  u_long auStack_14 [2];

  xVar3 = __xdrs->x_op;
  if (xVar3 == XDR_DECODE) {
    bVar2 = (*__xdrs->x_ops->x_getlong)(__xdrs,(long *)auStack_14);
    bVar1 = 0;
    if (bVar2 != 0) {
      *__ulp = auStack_14[0];
      return 1;
    }
  }
  else if (xVar3 == XDR_FREE) {
    bVar1 = 1;
  }
  else {
    if (xVar3 == XDR_ENCODE) {
      bVar1 = (*__xdrs->x_ops->x_putlong)(__xdrs,(long *)__ulp);
      return bVar1;
    }
    bVar1 = 0;
  }
  return bVar1;
}
