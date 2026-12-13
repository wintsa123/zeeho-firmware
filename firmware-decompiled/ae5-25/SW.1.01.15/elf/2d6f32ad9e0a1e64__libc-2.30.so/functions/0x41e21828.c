// 功能：功能未能确认；可见对 xdr_enum、xdr_des_block 的调用。
// 名称：xdr_cryptkeyres
// 地址：0x41e21828
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_cryptkeyres(XDR *param_1,cryptkeyres *param_2)

{
  bool_t bVar1;
  bool_t bVar2;

  bVar1 = xdr_enum(param_1,(long *)param_2);
  bVar2 = 0;
  if ((bVar1 == 0) || (bVar2 = 1, param_2->status != KEY_SUCCESS)) {
    return bVar2;
  }
  bVar2 = xdr_des_block(param_1,&(param_2->cryptkeyres_u).deskey);
  return (uint)(bVar2 != 0);
}
