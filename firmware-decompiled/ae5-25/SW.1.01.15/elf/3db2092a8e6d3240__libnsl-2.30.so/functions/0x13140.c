// 功能：功能未能确认；可见对 xdr_u_int、xdr_enum 的调用。
// 名称：xdr_ypresp_xfr
// 地址：0x13140
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void xdr_ypresp_xfr(XDR *param_1,u_int *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_u_int(param_1,param_2);
  if (bVar1 == 0) {
    return;
  }
  xdr_enum(param_1,(enum_t *)(param_2 + 1));
  return;
}
