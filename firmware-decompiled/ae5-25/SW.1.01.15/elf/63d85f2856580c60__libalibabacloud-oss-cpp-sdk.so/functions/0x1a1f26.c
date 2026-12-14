// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __shared_count<DefaultRetryStrategy,std::allocator<DefaultRetryStrategy>>、FUN_001a1ffe，读写参数对象字段，返回处理结果。
// 名称：FUN_001a1f26
// 地址：0x1a1f26
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001a1f26(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<DefaultRetryStrategy,std::allocator<DefaultRetryStrategy>>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),param_1,param_2);
  FUN_001a1ffe(param_1,*param_1);
  return param_1;
}
