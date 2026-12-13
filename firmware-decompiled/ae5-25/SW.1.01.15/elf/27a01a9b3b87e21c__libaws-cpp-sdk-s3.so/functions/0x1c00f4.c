// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>,Aws::S3::Model::DeleteMarkerEntry*>
// 地址：0x1c00f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

DeleteMarkerEntry *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>,Aws::S3::Model::DeleteMarkerEntry*>
          (void)

{
  DeleteMarkerEntry *pDVar1;

  pDVar1 = __uninit_copy<std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>,Aws::S3::Model::DeleteMarkerEntry*>
                     ();
  return pDVar1;
}
