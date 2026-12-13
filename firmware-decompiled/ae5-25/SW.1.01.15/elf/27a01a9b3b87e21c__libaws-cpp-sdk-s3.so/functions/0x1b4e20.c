// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x1b4e20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     _Destroy<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration>
               (IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2,
               allocator *param_3)

{
  _Destroy<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration>
            (param_1,param_2,param_3);
  return;
}
