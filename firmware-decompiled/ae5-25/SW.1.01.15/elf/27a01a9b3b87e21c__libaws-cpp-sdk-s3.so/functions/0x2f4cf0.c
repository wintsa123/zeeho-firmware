// 功能：实现 __destroy<Aws::S3::Model::Rule*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Rule*>、__addressof<Aws::S3::Model::Rule>、_Destroy<Aws::S3::Model::Rule>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::Rule*>
// 地址：0x2f4cf0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Rule*>(Aws::S3::Model::Rule*,
   Aws::S3::Model::Rule*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Rule*>(Rule *param_1,Rule *param_2)

{
  Rule *pRVar1;
  Rule *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xd0) {
    pRVar1 = __addressof<Aws::S3::Model::Rule>(local_c);
    _Destroy<Aws::S3::Model::Rule>(pRVar1);
  }
  return;
}
