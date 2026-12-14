// 功能：实现 _Destroy<void**,void*>：清理、释放相关资源或注销对象；调用 std::_Destroy<void**, void*>、std::_Destroy<void**,void*>、_Destroy<void**>，返回处理结果。
// 名称：_Destroy<void**,void*>
// 地址：0x1d6d44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<void**, void*>(void**, void**, std::allocator<void*>&) */

void std::_Destroy<void**,void*>(void **param_1,void **param_2,allocator *param_3)

{
  _Destroy<void**>(param_1,param_2);
  return;
}
