// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::VectorImpl，操作全局量 PTR_FUN_00016998_1_0003dcb0、PTR_FUN_00016a10_1_0003dcdc，读写参数对象字段，返回处理结果。
// 名称：FUN_00016e6c
// 地址：0x16e6c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

VectorImpl * FUN_00016e6c(VectorImpl *param_1,VectorImpl *param_2)

{
  android::VectorImpl::VectorImpl(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_00016998_1_0003dcb0;
  android::VectorImpl::VectorImpl(param_1 + 0x14,param_2 + 0x14);
  *(undefined ***)(param_1 + 0x14) = &PTR_FUN_00016a10_1_0003dcdc;
  android::VectorImpl::VectorImpl(param_1 + 0x28,param_2 + 0x28);
  *(undefined ***)(param_1 + 0x28) = &PTR_FUN_000169d4_1_0003dd08;
  return param_1;
}
