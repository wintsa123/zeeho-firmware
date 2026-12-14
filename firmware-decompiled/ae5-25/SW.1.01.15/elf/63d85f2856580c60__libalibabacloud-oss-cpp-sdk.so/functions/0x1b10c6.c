// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __shared_count，读写参数对象字段，返回处理结果。
// 名称：FUN_001b10c6
// 地址：0x1b10c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001b10c6(int param_1)

{
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 4));
  return param_1;
}
