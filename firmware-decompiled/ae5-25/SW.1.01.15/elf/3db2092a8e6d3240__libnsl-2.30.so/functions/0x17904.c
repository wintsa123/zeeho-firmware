// 功能：功能未能确认；可见对 xdr_enum、xdr_uint32_t 的调用。
// 名称：FUN_00017904
// 地址：0x17904
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t FUN_00017904(XDR *param_1,enum_t *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_enum(param_1,param_2);
  if ((bVar1 == 0) || (bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 1)), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 2));
  return bVar1;
}
