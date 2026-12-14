// 功能：实现 xdr_keybuf：处理相关业务逻辑；调用 xdr_opaque，返回处理结果。
// 名称：xdr_keybuf
// 地址：0x41e217b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_keybuf(XDR *param_1,char *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_opaque(param_1,param_2,0x30);
  return (uint)(bVar1 != 0);
}
