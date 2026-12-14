// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xdr_u_int、xdr_enum，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000174f8
// 地址：0x174f8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_000174f8(XDR *param_1,u_int *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_u_int(param_1,param_2);
  if (bVar1 == 0) {
    return;
  }
  xdr_enum(param_1,(enum_t *)(param_2 + 1));
  return;
}
