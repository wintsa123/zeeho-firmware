// 功能：实现 __destroy<Aws::S3::Model::ObjectVersion*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ObjectVersion*>、__addressof<Aws::S3::Model::ObjectVersion>、_Destroy<Aws::S3::Model::ObjectVersion>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::ObjectVersion*>
// 地址：0x2f26f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ObjectVersion*>(Aws::S3::Model::ObjectVersion*,
   Aws::S3::Model::ObjectVersion*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ObjectVersion*>
               (ObjectVersion *param_1,ObjectVersion *param_2)

{
  ObjectVersion *pOVar1;
  ObjectVersion *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xf8) {
    pOVar1 = __addressof<Aws::S3::Model::ObjectVersion>(local_c);
    _Destroy<Aws::S3::Model::ObjectVersion>(pOVar1);
  }
  return;
}
