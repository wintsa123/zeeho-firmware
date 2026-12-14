// 功能：实现 _Destroy<Aws::S3::Model::Event*>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::Event*>、_Destroy_aux<true>::__destroy<Aws::S3::Model::Event*>，返回处理结果。
// 名称：_Destroy<Aws::S3::Model::Event*>
// 地址：0x2e40d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Event*>(Aws::S3::Model::Event*, Aws::S3::Model::Event*) */

void std::_Destroy<Aws::S3::Model::Event*>(Event *param_1,Event *param_2)

{
  _Destroy_aux<true>::__destroy<Aws::S3::Model::Event*>(param_1,param_2);
  return;
}
