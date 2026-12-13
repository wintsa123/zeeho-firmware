// 功能：功能未能确认；可见对 _Sp_ebo_helper 的调用。
// 名称：FUN_002aa964
// 地址：0x2aa964
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Sp_ebo_helper<0,std::allocator<int>,true> *
FUN_002aa964(_Sp_ebo_helper<0,std::allocator<int>,true> *param_1)

{
  std::_Sp_ebo_helper<0,std::allocator<int>,true>::~_Sp_ebo_helper(param_1);
  return param_1;
}
