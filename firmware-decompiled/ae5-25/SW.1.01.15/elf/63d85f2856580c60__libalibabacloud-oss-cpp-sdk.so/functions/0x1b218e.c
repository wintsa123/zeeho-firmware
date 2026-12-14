// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_ebo_helper，返回处理结果。
// 名称：FUN_001b218e
// 地址：0x1b218e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_001b218e(allocator *param_1)

{
  std::_Sp_ebo_helper<0,std::allocator<int>,true>::_Sp_ebo_helper(param_1);
  return param_1;
}
