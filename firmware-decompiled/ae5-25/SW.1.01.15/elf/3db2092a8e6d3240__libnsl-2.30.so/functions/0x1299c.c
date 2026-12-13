// 功能：通过过程链接表转发对 xdr_uint32_t 的调用。
// 名称：xdr_uint32_t
// 地址：0x1299c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool_t xdr_uint32_t(XDR *__xdrs,uint32_t *__up)

{
  bool_t bVar1;

  bVar1 = xdr_uint32_t(__xdrs,__up);
  return bVar1;
}
