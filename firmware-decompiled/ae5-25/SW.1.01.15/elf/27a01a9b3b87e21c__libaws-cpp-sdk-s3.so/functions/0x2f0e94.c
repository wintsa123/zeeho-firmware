// 功能：功能未能确认。
// 名称：__destroy<Aws::S3::Model::LambdaFunctionConfiguration*>
// 地址：0x2f0e94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::LambdaFunctionConfiguration*>(Aws::S3::Model::LambdaFunctionConfiguration*,
   Aws::S3::Model::LambdaFunctionConfiguration*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::LambdaFunctionConfiguration*>
               (LambdaFunctionConfiguration *param_1,LambdaFunctionConfiguration *param_2)

{
  LambdaFunctionConfiguration *pLVar1;
  LambdaFunctionConfiguration *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x60) {
    pLVar1 = __addressof<Aws::S3::Model::LambdaFunctionConfiguration>(local_c);
    _Destroy<Aws::S3::Model::LambdaFunctionConfiguration>(pLVar1);
  }
  return;
}
