// 功能：实现 __destroy<Aws::S3::Model::Bucket*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Bucket*>、__addressof<Aws::S3::Model::Bucket>、_Destroy<Aws::S3::Model::Bucket>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::Bucket*>
// 地址：0x2f2090
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Bucket*>(Aws::S3::Model::Bucket*,
   Aws::S3::Model::Bucket*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Bucket*>(Bucket *param_1,Bucket *param_2)

{
  Bucket *pBVar1;
  Bucket *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x38) {
    pBVar1 = __addressof<Aws::S3::Model::Bucket>(local_c);
    _Destroy<Aws::S3::Model::Bucket>(pBVar1);
  }
  return;
}
