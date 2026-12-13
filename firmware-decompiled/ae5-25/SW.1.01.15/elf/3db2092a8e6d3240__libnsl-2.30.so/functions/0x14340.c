// 功能：功能未能确认；可见对 xdr_string、xdr_bytes 的调用。
// 名称：xdr_ypupdate_args
// 地址：0x14340
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t xdr_ypupdate_args(XDR *param_1,ypupdate_args *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_string(param_1,&param_2->mapname,0xffffffff);
  if ((bVar1 == 0) ||
     (bVar1 = xdr_bytes(param_1,&(param_2->key).yp_buf_val,&(param_2->key).yp_buf_len,0xffffffff),
     bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_bytes(param_1,&(param_2->datum).yp_buf_val,&(param_2->datum).yp_buf_len,0xffffffff);
  return bVar1;
}
