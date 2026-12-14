// 功能：实现 _Destroy<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart>、std::_Destroy<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart>、_Destroy<Aws::S3::Model::Objec…
// 名称：_Destroy<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart>
// 地址：0x2d5492
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::ObjectPart*,
   Aws::S3::Model::ObjectPart>(Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart*,
   std::allocator<Aws::S3::Model::ObjectPart>&) */

void std::_Destroy<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart>
               (ObjectPart *param_1,ObjectPart *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::ObjectPart*>(param_1,param_2);
  return;
}
