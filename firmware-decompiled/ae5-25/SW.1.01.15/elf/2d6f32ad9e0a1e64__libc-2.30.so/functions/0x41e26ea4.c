// 功能：功能未能确认。
// 名称：xdr_long
// 地址：0x41e26ea4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_long(XDR *__xdrs,long *__lp)

{
  bool_t bVar1;
  xdr_op xVar2;

  xVar2 = __xdrs->x_op;
  if (xVar2 == XDR_ENCODE) {
                    /* WARNING: Could not recover jumptable at 0x41e26ebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar1 = (*__xdrs->x_ops->x_putlong)(__xdrs,__lp);
    return bVar1;
  }
  if (xVar2 == XDR_DECODE) {
                    /* WARNING: Could not recover jumptable at 0x41e26ec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    bVar1 = (*__xdrs->x_ops->x_getlong)(__xdrs,__lp);
    return bVar1;
  }
  return (uint)(xVar2 == XDR_FREE);
}
