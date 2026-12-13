// 功能：功能未能确认。
// 名称：_Destroy<unsigned_char*,unsigned_char>
// 地址：0x1a511c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<unsigned char*, unsigned char>(unsigned char*, unsigned char*,
   std::allocator<unsigned char>&) */

void std::_Destroy<unsigned_char*,unsigned_char>(uchar *param_1,uchar *param_2,allocator *param_3)

{
  _Destroy<unsigned_char*>(param_1,param_2);
  return;
}
