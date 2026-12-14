// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_ebo_helper，返回处理结果。
// 名称：FUN_002aafc4
// 地址：0x2aafc4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

allocator * FUN_002aafc4(allocator *param_1)

{
  std::_Sp_ebo_helper<0,std::allocator<int>,true>::_Sp_ebo_helper(param_1);
  return param_1;
}
