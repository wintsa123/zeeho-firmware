// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __shared_count、_M_swap，读写参数对象字段，返回处理结果。
// 名称：FUN_001a8b88
// 地址：0x1a8b88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001a8b88(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_swap
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),
             (__shared_count *)(param_2 + 1));
  *param_2 = 0;
  return param_1;
}
