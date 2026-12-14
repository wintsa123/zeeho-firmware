// 功能：实现 xdr_uint16_t：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：xdr_uint16_t
// 地址：0x41e27490
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_uint16_t(XDR *__xdrs,uint16_t *__up)

{
  bool_t bVar1;
  bool_t bVar2;
  xdr_op xVar3;
  uint local_14 [2];

  xVar3 = __xdrs->x_op;
  if (xVar3 == XDR_DECODE) {
    bVar2 = (*__xdrs->x_ops->x_getint32)(__xdrs,(int32_t *)local_14);
    bVar1 = 0;
    if (bVar2 != 0) {
      *__up = (uint16_t)local_14[0];
      return 1;
    }
  }
  else if (xVar3 == XDR_FREE) {
    bVar1 = 1;
  }
  else {
    if (xVar3 == XDR_ENCODE) {
      local_14[0] = (uint)*__up;
      bVar1 = (*__xdrs->x_ops->x_putint32)(__xdrs,(int32_t *)local_14);
      return bVar1;
    }
    bVar1 = 0;
  }
  return bVar1;
}
