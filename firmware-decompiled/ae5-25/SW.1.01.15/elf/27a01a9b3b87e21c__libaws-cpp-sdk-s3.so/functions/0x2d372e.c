// 功能：功能未能确认。
// 名称：_Destroy<Aws::S3::Model::Grant*,Aws::S3::Model::Grant>
// 地址：0x2d372e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Grant*, Aws::S3::Model::Grant>(Aws::S3::Model::Grant*,
   Aws::S3::Model::Grant*, std::allocator<Aws::S3::Model::Grant>&) */

void std::_Destroy<Aws::S3::Model::Grant*,Aws::S3::Model::Grant>
               (Grant *param_1,Grant *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::Grant*>(param_1,param_2);
  return;
}
