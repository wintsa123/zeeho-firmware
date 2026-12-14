// 功能：实现 _Destroy<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule>、_Destroy<Aws::S3::Model::LifecycleRule*>。
// 名称：_Destroy<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule>
// 地址：0x2d44c6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::LifecycleRule*,
   Aws::S3::Model::LifecycleRule>(Aws::S3::Model::LifecycleRule*, Aws::S3::Model::LifecycleRule*,
   std::allocator<Aws::S3::Model::LifecycleRule>&) */

void std::_Destroy<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule>
               (LifecycleRule *param_1,LifecycleRule *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::LifecycleRule*>(param_1,param_2);
  return;
}
