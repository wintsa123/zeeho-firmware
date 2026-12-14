// 功能：内部函数：作为内部辅助例程执行数据处理；调用 function，读写参数对象字段，返回处理结果。
// 名称：FUN_001d672c
// 地址：0x1d672c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001d672c(int param_1)

{
  std::function<void(unsigned_int,long_long,long_long,void*)>::~function
            ((function<void(unsigned_int,long_long,long_long,void*)> *)(param_1 + 0x38));
  return param_1;
}
