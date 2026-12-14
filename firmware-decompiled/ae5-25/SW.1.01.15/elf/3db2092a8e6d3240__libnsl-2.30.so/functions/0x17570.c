// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xdr_string、xdr_enum、xdr_array、xdr_uint32_t，操作全局量 DAT_000174a5，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017570
// 地址：0x17570
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t FUN_00017570(XDR *param_1,char **param_2)

{
  bool_t bVar1;

  bVar1 = xdr_string(param_1,param_2,0xffffffff);
  if ((bVar1 != 0) && (bVar1 = xdr_enum(param_1,(enum_t *)(param_2 + 1)), bVar1 != 0)) {
    bVar1 = xdr_array(param_1,param_2 + 3,(u_int *)(param_2 + 2),0xffffffff,0x18,
                      (xdrproc_t)&DAT_000174a5);
    if ((bVar1 != 0) && (bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 4)), bVar1 != 0)) {
      bVar1 = xdr_array(param_1,param_2 + 6,(u_int *)(param_2 + 5),0xffffffff,8,FUN_000174f8 + 1);
      return bVar1;
    }
  }
  return 0;
}
