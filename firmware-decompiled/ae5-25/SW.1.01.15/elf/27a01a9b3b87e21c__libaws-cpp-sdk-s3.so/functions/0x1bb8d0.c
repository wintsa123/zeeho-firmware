// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
// 地址：0x1bb8d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

ServerSideEncryptionRule *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
          (void)

{
  ServerSideEncryptionRule *pSVar1;

  pSVar1 = __uninit_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
                     ();
  return pSVar1;
}
