// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>。
// 名称：_S_do_relocate
// 地址：0x2f1d14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::IntelligentTieringConfiguration,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>
   >::_S_do_relocate(Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>&, std::integral_constant<bool,
   true>) */

IntelligentTieringConfiguration *
std::
vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
::_S_do_relocate(IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2,
                IntelligentTieringConfiguration *param_3,allocator *param_4)

{
  IntelligentTieringConfiguration *pIVar1;

  pIVar1 = __relocate_a<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pIVar1;
}
