// 功能：实现 _Destroy<Aws::S3::Model::Tag*,Aws::S3::Model::Tag>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::Tag*, Aws::S3::Model::Tag>、std::_Destroy<Aws::S3::Model::Tag*,Aws::S3::Model::Tag>、_Destroy<Aws::S3::Model::Tag*>。
// 名称：_Destroy<Aws::S3::Model::Tag*,Aws::S3::Model::Tag>
// 地址：0x2d3894
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Tag*, Aws::S3::Model::Tag>(Aws::S3::Model::Tag*,
   Aws::S3::Model::Tag*, std::allocator<Aws::S3::Model::Tag>&) */

void std::_Destroy<Aws::S3::Model::Tag*,Aws::S3::Model::Tag>
               (Tag *param_1,Tag *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::Tag*>(param_1,param_2);
  return;
}
