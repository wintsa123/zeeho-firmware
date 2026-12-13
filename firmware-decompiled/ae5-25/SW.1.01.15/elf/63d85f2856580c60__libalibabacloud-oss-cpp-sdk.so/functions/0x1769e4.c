// 功能：功能未能确认；可见对 _Sp_ebo_helper 的调用。
// 名称：FUN_001769e4
// 地址：0x1769e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_001769e4(allocator *param_1)

{
  std::_Sp_ebo_helper<0,std::allocator<int>,true>::_Sp_ebo_helper(param_1);
  return param_1;
}
