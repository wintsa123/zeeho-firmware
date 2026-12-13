// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::ReplicationRule*>,Aws::S3::Model::ReplicationRule*>
// 地址：0x1b4c58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

ReplicationRule *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::ReplicationRule*>,Aws::S3::Model::ReplicationRule*>
          (void)

{
  ReplicationRule *pRVar1;

  pRVar1 = __uninit_copy<std::move_iterator<Aws::S3::Model::ReplicationRule*>,Aws::S3::Model::ReplicationRule*>
                     ();
  return pRVar1;
}
