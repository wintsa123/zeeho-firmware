// 功能：实现 _Destroy<char*,char>：清理、释放相关资源或注销对象；调用 std::_Destroy<char*, char>、std::_Destroy<char*,char>、_Destroy<char*>，返回处理结果。
// 名称：_Destroy<char*,char>
// 地址：0x23d380
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<char*, char>(char*, char*, std::allocator<char>&) */

void std::_Destroy<char*,char>(char *param_1,char *param_2,allocator *param_3)

{
  _Destroy<char*>(param_1,param_2);
  return;
}
