// 功能：实现 __destroy<Aws::S3::Model::ObjectPart*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ObjectPart*>、__addressof<Aws::S3::Model::ObjectPart>、_Destroy<Aws::S3::Model::ObjectPart>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::ObjectPart*>
// 地址：0x2f1960
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ObjectPart*>(Aws::S3::Model::ObjectPart*,
   Aws::S3::Model::ObjectPart*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::ObjectPart*>
               (ObjectPart *param_1,ObjectPart *param_2)

{
  ObjectPart *pOVar1;
  ObjectPart *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x88) {
    pOVar1 = __addressof<Aws::S3::Model::ObjectPart>(local_c);
    _Destroy<Aws::S3::Model::ObjectPart>(pOVar1);
  }
  return;
}
