// 功能：实现 xdr_key_netstarg：处理相关业务逻辑；调用 xdr_opaque、xdr_string，根据条件分支处理，返回处理结果。
// 名称：xdr_key_netstarg
// 地址：0x41e218b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_key_netstarg(XDR *param_1,key_netstarg *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_opaque(param_1,param_2->st_priv_key,0x30);
  if ((bVar1 == 0) || (bVar1 = xdr_opaque(param_1,param_2->st_pub_key,0x30), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_string(param_1,&param_2->st_netname,0xff);
  return (uint)(bVar1 != 0);
}
