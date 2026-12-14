// 功能：实现 __destroy<Aws::S3::Model::QueueConfiguration*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::QueueConfiguration*>、__addressof<Aws::S3::Model::QueueConfiguration>、_Destroy<Aws::S3::Model::QueueConfiguration>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::QueueConfiguration*>
// 地址：0x2f0cc6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::QueueConfiguration*>(Aws::S3::Model::QueueConfiguration*,
   Aws::S3::Model::QueueConfiguration*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::QueueConfiguration*>
               (QueueConfiguration *param_1,QueueConfiguration *param_2)

{
  QueueConfiguration *pQVar1;
  QueueConfiguration *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x60) {
    pQVar1 = __addressof<Aws::S3::Model::QueueConfiguration>(local_c);
    _Destroy<Aws::S3::Model::QueueConfiguration>(pQVar1);
  }
  return;
}
