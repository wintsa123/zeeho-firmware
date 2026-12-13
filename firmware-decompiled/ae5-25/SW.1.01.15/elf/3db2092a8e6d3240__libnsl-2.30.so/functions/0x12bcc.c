// 功能：通过过程链接表转发对 xdr_enum 的调用。
// 名称：xdr_enum
// 地址：0x12bcc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_enum(XDR *__xdrs,enum_t *__ep)

{
  bool_t bVar1;

  bVar1 = xdr_enum(__xdrs,__ep);
  return bVar1;
}
