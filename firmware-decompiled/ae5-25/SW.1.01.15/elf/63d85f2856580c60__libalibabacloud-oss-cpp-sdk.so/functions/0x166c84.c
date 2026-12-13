// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::MultipartUpload*>,AlibabaCloud::OSS::MultipartUpload*>
// 地址：0x166c84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

MultipartUpload *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::MultipartUpload*>,AlibabaCloud::OSS::MultipartUpload*>
          (void)

{
  MultipartUpload *pMVar1;

  pMVar1 = __uninit_copy<std::move_iterator<AlibabaCloud::OSS::MultipartUpload*>,AlibabaCloud::OSS::MultipartUpload*>
                     ();
  return pMVar1;
}
