// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
// 地址：0x1c2f68
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IntelligentTieringConfiguration *
std::
__relocate_a_1<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
          (IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2,
          IntelligentTieringConfiguration *param_3,allocator *param_4)

{
  IntelligentTieringConfiguration *pIVar1;

  pIVar1 = __relocate_a_1<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pIVar1;
}
