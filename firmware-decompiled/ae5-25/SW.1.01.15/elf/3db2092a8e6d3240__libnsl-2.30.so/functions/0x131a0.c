// 功能：调用 xdr_enum 并返回其结果。
// 名称：xdr_ypbind_resptype
// 地址：0x131a0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypbind_resptype(XDR *__xdrs,ypbind_resptype *__objp)

{
  bool_t bVar1;

  bVar1 = xdr_enum(__xdrs,(enum_t *)__objp);
  return bVar1;
}
