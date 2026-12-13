// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x1c60ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IntelligentTieringConfiguration *
std::__addressof<Aws::S3::Model::IntelligentTieringConfiguration>
          (IntelligentTieringConfiguration *param_1)

{
  IntelligentTieringConfiguration *pIVar1;

  pIVar1 = __addressof<Aws::S3::Model::IntelligentTieringConfiguration>(param_1);
  return pIVar1;
}
