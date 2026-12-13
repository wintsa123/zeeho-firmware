// 功能：功能未能确认；可见对 xdr_enum、xdr_bytes 的调用。
// 名称：xdr_opaque_auth
// 地址：0x41e1ff0c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_opaque_auth(XDR *param_1,opaque_auth *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_enum(param_1,&param_2->oa_flavor);
  if (bVar1 == 0) {
    return 0;
  }
  bVar1 = xdr_bytes(param_1,&param_2->oa_base,&param_2->oa_length,400);
  return bVar1;
}
