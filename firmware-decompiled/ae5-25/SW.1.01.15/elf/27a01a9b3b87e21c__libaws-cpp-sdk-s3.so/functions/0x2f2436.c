// 功能：实现 __destroy<Aws::S3::Model::CommonPrefix*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::CommonPrefix*>、__addressof<Aws::S3::Model::CommonPrefix>、_Destroy<Aws::S3::Model::CommonPrefix>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::CommonPrefix*>
// 地址：0x2f2436
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::CommonPrefix*>(Aws::S3::Model::CommonPrefix*,
   Aws::S3::Model::CommonPrefix*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::CommonPrefix*>
               (CommonPrefix *param_1,CommonPrefix *param_2)

{
  CommonPrefix *pCVar1;
  CommonPrefix *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x1c) {
    pCVar1 = __addressof<Aws::S3::Model::CommonPrefix>(local_c);
    _Destroy<Aws::S3::Model::CommonPrefix>(pCVar1);
  }
  return;
}
