// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::Object*>,Aws::S3::Model::Object*>：清理、释放相关资源或注销对象；调用 std::move_iterator<Aws::S3::Model::Object*>, Aws::S3::Model::Object*>、std::move_iterator<Aws::S3::Model::Object*>,Aws::S3::Model::Object*>、__addressof<Aw…
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Object*>,Aws::S3::Model::Object*>
// 地址：0x2fe276
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Object*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::Object*>,
   Aws::S3::Model::Object*>(std::move_iterator<Aws::S3::Model::Object*>,
   std::move_iterator<Aws::S3::Model::Object*>, Aws::S3::Model::Object*) */

Object * std::__uninitialized_copy<false>::
         __uninit_copy<std::move_iterator<Aws::S3::Model::Object*>,Aws::S3::Model::Object*>
                   (undefined4 param_1,undefined4 param_2,Object *param_3)

{
  bool bVar1;
  Object *pOVar2;
  Object *pOVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Object *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pOVar2 = __addressof<Aws::S3::Model::Object>(local_14);
    pOVar3 = (Object *)
             move_iterator<Aws::S3::Model::Object*>::operator*
                       ((move_iterator<Aws::S3::Model::Object*> *)local_1c);
    _Construct<Aws::S3::Model::Object,Aws::S3::Model::Object>(pOVar2,pOVar3);
    move_iterator<Aws::S3::Model::Object*>::operator++
              ((move_iterator<Aws::S3::Model::Object*> *)local_1c);
    local_14 = local_14 + 0xd8;
  }
  return local_14;
}
