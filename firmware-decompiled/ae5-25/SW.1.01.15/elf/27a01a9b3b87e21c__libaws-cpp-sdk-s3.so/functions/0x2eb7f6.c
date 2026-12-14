// 功能：实现 _Destroy<Aws::S3::Model::Rule*>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::Rule*>、_Destroy_aux<false>::__destroy<Aws::S3::Model::Rule*>，返回处理结果。
// 名称：_Destroy<Aws::S3::Model::Rule*>
// 地址：0x2eb7f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Rule*>(Aws::S3::Model::Rule*, Aws::S3::Model::Rule*) */

void std::_Destroy<Aws::S3::Model::Rule*>(Rule *param_1,Rule *param_2)

{
  _Destroy_aux<false>::__destroy<Aws::S3::Model::Rule*>(param_1,param_2);
  return;
}
