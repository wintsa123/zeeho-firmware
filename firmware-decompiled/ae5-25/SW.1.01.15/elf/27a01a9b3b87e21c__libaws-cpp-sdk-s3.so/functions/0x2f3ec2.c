// 功能：实现 __destroy<Aws::S3::Model::CompletedPart*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::CompletedPart*>、__addressof<Aws::S3::Model::CompletedPart>、_Destroy<Aws::S3::Model::CompletedPart>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::CompletedPart*>
// 地址：0x2f3ec2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::CompletedPart*>(Aws::S3::Model::CompletedPart*,
   Aws::S3::Model::CompletedPart*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::CompletedPart*>
               (CompletedPart *param_1,CompletedPart *param_2)

{
  CompletedPart *pCVar1;
  CompletedPart *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x94) {
    pCVar1 = __addressof<Aws::S3::Model::CompletedPart>(local_c);
    _Destroy<Aws::S3::Model::CompletedPart>(pCVar1);
  }
  return;
}
