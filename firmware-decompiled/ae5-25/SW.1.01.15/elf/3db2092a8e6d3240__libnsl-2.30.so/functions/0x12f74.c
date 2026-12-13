// 功能：调用 xdr_string 并返回其结果。
// 名称：xdr_domainname
// 地址：0x12f74
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_domainname(XDR *__xdrs,char **__objp)

{
  bool_t bVar1;

  bVar1 = xdr_string(__xdrs,__objp,0x400);
  return bVar1;
}
