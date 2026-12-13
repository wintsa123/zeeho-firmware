// 功能：功能未能确认。
// 名称：__destroy<Aws::S3::Model::Grant*>
// 地址：0x2ef446
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Grant*>(Aws::S3::Model::Grant*,
   Aws::S3::Model::Grant*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::Grant*>(Grant *param_1,Grant *param_2)

{
  Grant *pGVar1;
  Grant *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x84) {
    pGVar1 = __addressof<Aws::S3::Model::Grant>(local_c);
    _Destroy<Aws::S3::Model::Grant>(pGVar1);
  }
  return;
}
