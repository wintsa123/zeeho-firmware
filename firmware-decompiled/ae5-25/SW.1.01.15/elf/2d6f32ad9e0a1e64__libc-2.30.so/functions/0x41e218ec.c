// 功能：功能未能确认；可见对 xdr_enum、xdr_key_netstarg 的调用。
// 名称：xdr_key_netstres
// 地址：0x41e218ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_key_netstres(XDR *param_1,key_netstres *param_2)

{
  bool_t bVar1;
  bool_t bVar2;

  bVar1 = xdr_enum(param_1,(long *)param_2);
  bVar2 = 0;
  if ((bVar1 == 0) || (bVar2 = 1, param_2->status != KEY_SUCCESS)) {
    return bVar2;
  }
  bVar2 = xdr_key_netstarg(param_1,&(param_2->key_netstres_u).knet);
  return (uint)(bVar2 != 0);
}
