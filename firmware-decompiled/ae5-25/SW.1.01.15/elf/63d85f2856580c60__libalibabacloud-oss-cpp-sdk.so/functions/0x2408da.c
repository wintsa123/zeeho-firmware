// 功能：实现 _Destroy<char*>：清理、释放相关资源或注销对象；调用 std::_Destroy<char*>、_Destroy_aux<true>::__destroy<char*>，返回处理结果。
// 名称：_Destroy<char*>
// 地址：0x2408da
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<char*>(char*, char*) */

void std::_Destroy<char*>(char *param_1,char *param_2)

{
  _Destroy_aux<true>::__destroy<char*>(param_1,param_2);
  return;
}
