// 功能：功能未能确认。
// 名称：_Destroy<unsigned_int*,unsigned_int>
// 地址：0x22fc4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<unsigned int*, unsigned int>(unsigned int*, unsigned int*,
   std::allocator<unsigned int>&) */

void std::_Destroy<unsigned_int*,unsigned_int>(uint *param_1,uint *param_2,allocator *param_3)

{
  _Destroy<unsigned_int*>(param_1,param_2);
  return;
}
