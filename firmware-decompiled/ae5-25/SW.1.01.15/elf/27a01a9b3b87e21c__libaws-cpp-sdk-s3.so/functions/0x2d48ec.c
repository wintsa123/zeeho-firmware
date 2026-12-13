// 功能：功能未能确认。
// 名称：_Destroy<Aws::S3::Model::Event*,Aws::S3::Model::Event>
// 地址：0x2d48ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Event*, Aws::S3::Model::Event>(Aws::S3::Model::Event*,
   Aws::S3::Model::Event*, std::allocator<Aws::S3::Model::Event>&) */

void std::_Destroy<Aws::S3::Model::Event*,Aws::S3::Model::Event>
               (Event *param_1,Event *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::Event*>(param_1,param_2);
  return;
}
