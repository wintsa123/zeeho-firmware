// 功能：实现 _Destroy<unsigned_char*>：清理、释放相关资源或注销对象；调用 std::_Destroy<unsigned char*>、std::_Destroy<unsigned_char*>、_Destroy_aux<true>::__destroy<unsigned_char*>，返回处理结果。
// 名称：_Destroy<unsigned_char*>
// 地址：0x1a5624
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<unsigned char*>(unsigned char*, unsigned char*) */

void std::_Destroy<unsigned_char*>(uchar *param_1,uchar *param_2)

{
  _Destroy_aux<true>::__destroy<unsigned_char*>(param_1,param_2);
  return;
}
