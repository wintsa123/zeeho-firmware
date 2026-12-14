// 功能：实现 xdr_unixcred：处理相关业务逻辑；调用 xdr_u_int、xdr_array，根据条件分支处理，返回处理结果。
// 名称：xdr_unixcred
// 地址：0x41e2184c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_unixcred(XDR *param_1,unixcred *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_u_int(param_1,&param_2->uid);
  if ((bVar1 == 0) || (bVar1 = xdr_u_int(param_1,&param_2->gid), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_array(param_1,(caddr_t *)&(param_2->gids).gids_val,&(param_2->gids).gids_len,0x10,4,
                    xdr_u_int + 1);
  return (uint)(bVar1 != 0);
}
