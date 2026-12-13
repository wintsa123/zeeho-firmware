// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ReplicationRule*>,Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule>
// 地址：0x1ba7cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ReplicationRule *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ReplicationRule*>,Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule>
          (void)

{
  ReplicationRule *pRVar1;

  pRVar1 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ReplicationRule*>,Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule>
                     ();
  return pRVar1;
}
