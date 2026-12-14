// 功能：实现 xdr_opaque：处理相关业务逻辑；调用 FUN_41e26e20，根据条件分支处理，返回处理结果。
// 名称：xdr_opaque
// 地址：0x41e2711c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_opaque(XDR *__xdrs,caddr_t __cp,u_int __cnt)

{
  bool_t bVar1;

  if (__cnt == 0) {
    return 1;
  }
  bVar1 = FUN_41e26e20();
  return bVar1;
}
