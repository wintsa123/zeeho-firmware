// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket*,std::allocator<Aws::S3::Model::Bucket>>
// 地址：0x1bf410
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Bucket * std::
         __relocate_a_1<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket*,std::allocator<Aws::S3::Model::Bucket>>
                   (Bucket *param_1,Bucket *param_2,Bucket *param_3,allocator *param_4)

{
  Bucket *pBVar1;

  pBVar1 = __relocate_a_1<Aws::S3::Model::Bucket*,Aws::S3::Model::Bucket*,std::allocator<Aws::S3::Model::Bucket>>
                     (param_1,param_2,param_3,param_4);
  return pBVar1;
}
