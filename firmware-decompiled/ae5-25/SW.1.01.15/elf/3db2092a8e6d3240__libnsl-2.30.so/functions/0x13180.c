// 功能：将调用转交给 xdr_enum。
// 名称：xdr_yppush_status
// 地址：0x13180
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void xdr_yppush_status(XDR *param_1,enum_t *param_2)

{
  xdr_enum(param_1,param_2);
  return;
}
