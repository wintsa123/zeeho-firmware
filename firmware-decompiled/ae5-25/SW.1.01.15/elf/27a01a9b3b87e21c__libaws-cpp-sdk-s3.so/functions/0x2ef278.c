// 功能：功能未能确认。
// 名称：__destroy<Aws::S3::Model::Error*>
// 地址：0x2ef278
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Error*>(Aws::S3::Model::Error*,
   Aws::S3::Model::Error*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Error*>(Error *param_1,Error *param_2)

{
  Error *pEVar1;
  Error *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x70) {
    pEVar1 = __addressof<Aws::S3::Model::Error>(local_c);
    _Destroy<Aws::S3::Model::Error>(pEVar1);
  }
  return;
}
