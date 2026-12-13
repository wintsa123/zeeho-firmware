// 功能：功能未能确认；可见对 xdr_enum 的调用。
// 名称：xdr_keystatus
// 地址：0x41e217a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_keystatus(XDR *param_1,keystatus *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_enum(param_1,(long *)param_2);
  return (uint)(bVar1 != 0);
}
