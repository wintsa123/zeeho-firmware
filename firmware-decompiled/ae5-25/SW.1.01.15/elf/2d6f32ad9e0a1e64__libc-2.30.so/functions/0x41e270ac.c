// 功能：功能未能确认；可见对 xdr_u_long 的调用。
// 名称：xdr_u_char
// 地址：0x41e270ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_u_char(XDR *__xdrs,u_char *__cp)

{
  bool_t bVar1;
  uint local_c;

  local_c = (uint)*__cp;
  bVar1 = xdr_u_long(__xdrs,&local_c);
  if (bVar1 != 0) {
    *__cp = (u_char)local_c;
  }
  return (uint)(bVar1 != 0);
}
