// 功能：实现 __destroy<Aws::S3::Model::DeletedObject*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::DeletedObject*>、__addressof<Aws::S3::Model::DeletedObject>、_Destroy<Aws::S3::Model::DeletedObject>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::DeletedObject*>
// 地址：0x2ef0b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::DeletedObject*>(Aws::S3::Model::DeletedObject*,
   Aws::S3::Model::DeletedObject*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::DeletedObject*>
               (DeletedObject *param_1,DeletedObject *param_2)

{
  DeletedObject *pDVar1;
  DeletedObject *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x54) {
    pDVar1 = __addressof<Aws::S3::Model::DeletedObject>(local_c);
    _Destroy<Aws::S3::Model::DeletedObject>(pDVar1);
  }
  return;
}
