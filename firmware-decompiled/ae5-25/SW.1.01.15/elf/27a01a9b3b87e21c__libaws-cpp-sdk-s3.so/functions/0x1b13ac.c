// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::ReplicationRule>
// 地址：0x1b13ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ReplicationRule * std::forward<Aws::S3::Model::ReplicationRule>(type *param_1)

{
  ReplicationRule *pRVar1;

  pRVar1 = forward<Aws::S3::Model::ReplicationRule>(param_1);
  return pRVar1;
}
