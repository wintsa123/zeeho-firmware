// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::Tag>
// 地址：0x1b9ec0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tag * std::__addressof<Aws::S3::Model::Tag>(Tag *param_1)

{
  Tag *pTVar1;

  pTVar1 = __addressof<Aws::S3::Model::Tag>(param_1);
  return pTVar1;
}
