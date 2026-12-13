// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::MultipartUpload*>,Aws::S3::Model::MultipartUpload*>
// 地址：0x1b3248
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

MultipartUpload *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::MultipartUpload*>,Aws::S3::Model::MultipartUpload*>
          (void)

{
  MultipartUpload *pMVar1;

  pMVar1 = __uninit_copy<std::move_iterator<Aws::S3::Model::MultipartUpload*>,Aws::S3::Model::MultipartUpload*>
                     ();
  return pMVar1;
}
