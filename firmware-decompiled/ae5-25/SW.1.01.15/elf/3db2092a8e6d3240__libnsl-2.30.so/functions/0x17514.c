// 功能：功能未能确认；可见对 xdr_u_int、xdr_bytes 的调用。
// 名称：FUN_00017514
// 地址：0x17514
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00017514(XDR *param_1,u_int *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_u_int(param_1,param_2);
  if (bVar1 == 0) {
    return;
  }
  xdr_bytes(param_1,(char **)(param_2 + 2),param_2 + 1,0xffffffff);
  return;
}
