// 功能：实现 _Destroy<AlibabaCloud::OSS::Bucket*>：清理、释放相关资源或注销对象；调用 std::_Destroy<AlibabaCloud::OSS::Bucket*>、_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Bucket*>，返回处理结果。
// 名称：_Destroy<AlibabaCloud::OSS::Bucket*>
// 地址：0x19a3ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::Bucket*>(AlibabaCloud::OSS::Bucket*,
   AlibabaCloud::OSS::Bucket*) */

void std::_Destroy<AlibabaCloud::OSS::Bucket*>(Bucket *param_1,Bucket *param_2)

{
  _Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Bucket*>(param_1,param_2);
  return;
}
