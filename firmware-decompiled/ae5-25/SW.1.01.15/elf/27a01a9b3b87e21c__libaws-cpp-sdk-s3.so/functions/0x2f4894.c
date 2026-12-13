// 功能：功能未能确认。
// 名称：__destroy<Aws::S3::Model::ObjectIdentifier*>
// 地址：0x2f4894
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ObjectIdentifier*>(Aws::S3::Model::ObjectIdentifier*,
   Aws::S3::Model::ObjectIdentifier*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ObjectIdentifier*>
               (ObjectIdentifier *param_1,ObjectIdentifier *param_2)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x38) {
    pOVar1 = __addressof<Aws::S3::Model::ObjectIdentifier>(local_c);
    _Destroy<Aws::S3::Model::ObjectIdentifier>(pOVar1);
  }
  return;
}
