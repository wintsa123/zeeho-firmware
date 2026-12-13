// 功能：功能未能确认；可见对 xdr_string、xdr_pointer 的调用。
// 名称：xdr_ypmaplist
// 地址：0x12f44
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void xdr_ypmaplist(XDR *param_1,char **param_2)

{
  bool_t bVar1;

  bVar1 = xdr_string(param_1,param_2,0x400);
  if (bVar1 == 0) {
    return;
  }
  xdr_pointer(param_1,param_2 + 1,8,xdr_ypmaplist + 1);
  return;
}
