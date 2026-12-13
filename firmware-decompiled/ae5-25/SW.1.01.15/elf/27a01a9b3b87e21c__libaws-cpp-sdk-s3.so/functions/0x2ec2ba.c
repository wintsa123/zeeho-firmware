// 功能：功能未能确认。
// 名称：_Destroy<unsigned_char*>
// 地址：0x2ec2ba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<unsigned char*>(unsigned char*, unsigned char*) */

void std::_Destroy<unsigned_char*>(uchar *param_1,uchar *param_2)

{
  _Destroy_aux<true>::__destroy<unsigned_char*>(param_1,param_2);
  return;
}
