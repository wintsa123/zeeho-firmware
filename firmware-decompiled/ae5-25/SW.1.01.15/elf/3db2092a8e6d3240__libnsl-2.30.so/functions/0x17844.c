// 功能：实现 _xdr_ib_request：处理相关业务逻辑；调用 xdr_string、xdr_array、xdr_u_int、xdr_netobj，操作全局量 DAT_00017539、DAT_000174a5，根据条件分支处理，读写参数对象字段。
// 名称：_xdr_ib_request
// 地址：0x17844
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t _xdr_ib_request(XDR *param_1,char **param_2)

{
  bool_t bVar1;

  bVar1 = xdr_string(param_1,param_2,0xffffffff);
  if ((((bVar1 == 0) ||
       (bVar1 = xdr_array(param_1,param_2 + 2,(u_int *)(param_2 + 1),0xffffffff,0xc,
                          (xdrproc_t)&DAT_00017539), bVar1 == 0)) ||
      (bVar1 = xdr_u_int(param_1,(u_int *)(param_2 + 3)), bVar1 == 0)) ||
     (((bVar1 = xdr_array(param_1,param_2 + 5,(u_int *)(param_2 + 4),1,0x40,FUN_000175e4 + 1),
       bVar1 == 0 ||
       (bVar1 = xdr_array(param_1,param_2 + 7,(u_int *)(param_2 + 6),1,0x18,(xdrproc_t)&DAT_000174a5
                         ), bVar1 == 0)) ||
      (bVar1 = xdr_u_int(param_1,(u_int *)(param_2 + 8)), bVar1 == 0)))) {
    return 0;
  }
  bVar1 = xdr_netobj(param_1,(netobj *)(param_2 + 9));
  return bVar1;
}
