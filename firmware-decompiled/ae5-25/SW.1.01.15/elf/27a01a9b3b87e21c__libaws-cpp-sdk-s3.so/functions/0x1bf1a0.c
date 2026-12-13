// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::Tag*,Aws::S3::Model::Tag*,std::allocator<Aws::S3::Model::Tag>>
// 地址：0x1bf1a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tag * std::
      __relocate_a_1<Aws::S3::Model::Tag*,Aws::S3::Model::Tag*,std::allocator<Aws::S3::Model::Tag>>
                (Tag *param_1,Tag *param_2,Tag *param_3,allocator *param_4)

{
  Tag *pTVar1;

  pTVar1 = __relocate_a_1<Aws::S3::Model::Tag*,Aws::S3::Model::Tag*,std::allocator<Aws::S3::Model::Tag>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
