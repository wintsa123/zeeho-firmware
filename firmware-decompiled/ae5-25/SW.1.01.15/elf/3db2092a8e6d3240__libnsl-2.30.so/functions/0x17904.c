// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xdr_enum、xdr_uint32_t，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00017904
// 地址：0x17904
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

bool_t FUN_00017904(XDR *param_1,enum_t *param_2)

{
  bool_t bVar1;

  bVar1 = xdr_enum(param_1,param_2);
  if ((bVar1 == 0) || (bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 1)), bVar1 == 0)) {
    return 0;
  }
  bVar1 = xdr_uint32_t(param_1,(uint32_t *)(param_2 + 2));
  return bVar1;
}
