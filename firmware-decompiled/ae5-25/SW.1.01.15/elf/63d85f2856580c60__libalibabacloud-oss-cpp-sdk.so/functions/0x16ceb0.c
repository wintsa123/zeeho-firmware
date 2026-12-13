// 功能：通过过程链接表转发对 std::fill_n 的调用。
// 名称：fill_n<bool*,unsigned_int,bool>
// 地址：0x16ceb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool * std::fill_n<bool*,unsigned_int,bool>(bool *param_1,uint param_2,bool *param_3)

{
  bool *pbVar1;

  pbVar1 = fill_n<bool*,unsigned_int,bool>(param_1,param_2,param_3);
  return pbVar1;
}
