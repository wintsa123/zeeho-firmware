// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<Aws::S3::Model::Error&>
// 地址：0x1b6b9c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<Aws::S3::Model::Error&>(Error *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::S3::Model::Error&>(param_1);
  return ptVar1;
}
