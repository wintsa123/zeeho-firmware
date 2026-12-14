// 功能：实现 _Destroy<unsigned_int*,unsigned_int>：清理、释放相关资源或注销对象；调用 std::_Destroy<unsigned int*, unsigned int>、std::_Destroy<unsigned_int*,unsigned_int>、_Destroy<unsigned_int*>，返回处理结果。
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
