// 功能：功能未能确认；可见对 xdr_string、xdr_netobj 的调用。
// 名称：xdr_cryptkeyarg2
// 地址：0x41e217f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_cryptkeyarg2(XDR *param_1,cryptkeyarg2 *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_string(param_1,&param_2->remotename,0xff);
  if ((bVar1 == 0) || (bVar1 = xdr_netobj(param_1,&param_2->remotekey), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_des_block(param_1,&param_2->deskey);
  return (uint)(bVar1 != 0);
}
