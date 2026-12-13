// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::FilterRule>
// 地址：0x1b1cb8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FilterRule * std::__addressof<Aws::S3::Model::FilterRule>(FilterRule *param_1)

{
  FilterRule *pFVar1;

  pFVar1 = __addressof<Aws::S3::Model::FilterRule>(param_1);
  return pFVar1;
}
