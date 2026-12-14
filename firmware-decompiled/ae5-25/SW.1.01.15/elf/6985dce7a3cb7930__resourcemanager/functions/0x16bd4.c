// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::SortedVectorImpl，操作全局量 PTR_FUN_00016998_1_0003dcb0、PTR_FUN_00016a10_1_0003dcdc，读写参数对象字段，返回处理结果。
// 名称：FUN_00016bd4
// 地址：0x16bd4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_00016bd4(SortedVectorImpl *param_1)

{
  android::SortedVectorImpl::SortedVectorImpl(param_1,0x18,0);
  *(undefined ***)param_1 = &PTR_FUN_00016998_1_0003dcb0;
  android::SortedVectorImpl::SortedVectorImpl(param_1 + 0x14,0x2c,0);
  *(undefined ***)(param_1 + 0x14) = &PTR_FUN_00016a10_1_0003dcdc;
  android::SortedVectorImpl::SortedVectorImpl(param_1 + 0x28,0x18,0);
  *(undefined ***)(param_1 + 0x28) = &PTR_FUN_000169d4_1_0003dd08;
  return param_1;
}
