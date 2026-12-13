// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*>
// 地址：0x1afdc8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

QueueConfiguration *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*>
          (void)

{
  QueueConfiguration *pQVar1;

  pQVar1 = __uninit_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*>
                     ();
  return pQVar1;
}
