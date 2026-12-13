// 功能：将调用转交给 xdr_bytes。
// 名称：xdr_valdat
// 地址：0x12f90
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void xdr_valdat(XDR *param_1,u_int *param_2)

{
  xdr_bytes(param_1,(char **)(param_2 + 1),param_2,0x1000000);
  return;
}
