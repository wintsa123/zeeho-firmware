// 功能：实现 xdr_wrapstring：处理相关业务逻辑；调用 xdr_string，返回处理结果。
// 名称：xdr_wrapstring
// 地址：0x41e27300
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_wrapstring(XDR *__xdrs,char **__cpp)

{
  bool_t bVar1;

  bVar1 = xdr_string(__xdrs,__cpp,0xffffffff);
  return (uint)(bVar1 != 0);
}
