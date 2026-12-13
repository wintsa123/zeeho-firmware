// 功能：功能未能确认。
// 名称：__destroy<Aws::S3::Model::FilterRule*>
// 地址：0x2f0734
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::FilterRule*>(Aws::S3::Model::FilterRule*,
   Aws::S3::Model::FilterRule*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::FilterRule*>
               (FilterRule *param_1,FilterRule *param_2)

{
  FilterRule *pFVar1;
  FilterRule *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x24) {
    pFVar1 = __addressof<Aws::S3::Model::FilterRule>(local_c);
    _Destroy<Aws::S3::Model::FilterRule>(pFVar1);
  }
  return;
}
